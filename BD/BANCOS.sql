-- ============================================================================
-- ATIVIDADE: Gestao de Contas Bancarias - MER
-- SGBD: MySQL 8.0+
-- Banco: BANCOS
--
-- Convencoes adotadas:
--   * Chaves primarias: id_Nome
--   * Chaves estrangeiras: id_Origem_FK
--   * Identificadores de negocio (CPF, codigo de banco, numero de conta)
--     possuem UNIQUE e nao substituem as chaves primarias tecnicas.
--
-- ATENCAO: ao executar novamente, este arquivo remove e recria somente as
-- tabelas da atividade dentro do schema BANCOS, inclusive seus dados.
-- ============================================================================

CREATE DATABASE IF NOT EXISTS `BANCOS`
    CHARACTER SET utf8mb4
    COLLATE utf8mb4_0900_ai_ci;

USE `BANCOS`;

SET FOREIGN_KEY_CHECKS = 0;

DROP TABLE IF EXISTS `Telefone`;
DROP TABLE IF EXISTS `Conta`;
DROP TABLE IF EXISTS `TipoConta`;
DROP TABLE IF EXISTS `Correntista`;
DROP TABLE IF EXISTS `Agencia`;
DROP TABLE IF EXISTS `Banco`;
DROP TABLE IF EXISTS `Estado`;
DROP TABLE IF EXISTS `Regiao`;

SET FOREIGN_KEY_CHECKS = 1;

-- --------------------------------------------------------------------------
-- 1. Tabelas de localizacao
-- --------------------------------------------------------------------------

CREATE TABLE `Regiao` (
    `id_Regiao` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `nome_regiao` VARCHAR(30) NOT NULL,

    CONSTRAINT `pk_Regiao` PRIMARY KEY (`id_Regiao`),
    CONSTRAINT `uk_Regiao_nome` UNIQUE KEY (`nome_regiao`)
) ENGINE = InnoDB;

CREATE TABLE `Estado` (
    `id_Estado` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `sigla_uf` CHAR(2) NOT NULL,
    `nome_estado` VARCHAR(60) NOT NULL,
    `id_Regiao_FK` INT UNSIGNED NOT NULL,

    CONSTRAINT `pk_Estado` PRIMARY KEY (`id_Estado`),
    CONSTRAINT `uk_Estado_sigla_uf` UNIQUE KEY (`sigla_uf`),
    CONSTRAINT `uk_Estado_nome` UNIQUE KEY (`nome_estado`),
    CONSTRAINT `fk_Estado_Regiao`
        FOREIGN KEY (`id_Regiao_FK`)
        REFERENCES `Regiao` (`id_Regiao`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    INDEX `idx_Estado_id_Regiao_FK` (`id_Regiao_FK`)
) ENGINE = InnoDB;

-- --------------------------------------------------------------------------
-- 2. Banco e agencia
-- --------------------------------------------------------------------------

CREATE TABLE `Banco` (
    `id_Banco` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `codigo_banco` CHAR(3) NOT NULL,
    `nome_banco` VARCHAR(100) NOT NULL,
    `tipo_funcionamento` ENUM('DIGITAL', 'FISICO') NOT NULL,

    CONSTRAINT `pk_Banco` PRIMARY KEY (`id_Banco`),
    CONSTRAINT `uk_Banco_codigo` UNIQUE KEY (`codigo_banco`),
    CONSTRAINT `uk_Banco_nome` UNIQUE KEY (`nome_banco`)
) ENGINE = InnoDB;

CREATE TABLE `Agencia` (
    `id_Agencia` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `numero_agencia` VARCHAR(10) NOT NULL,
    `nome_fantasia` VARCHAR(100) NOT NULL,
    `logradouro` VARCHAR(120) NOT NULL,
    `numero_endereco` VARCHAR(10) NOT NULL,
    `complemento` VARCHAR(60) NULL,
    `bairro` VARCHAR(60) NOT NULL,
    `cidade` VARCHAR(60) NOT NULL,
    `cep` CHAR(8) NOT NULL,
    `nome_gerente` VARCHAR(100) NOT NULL,
    `id_Banco_FK` INT UNSIGNED NOT NULL,
    `id_Estado_FK` INT UNSIGNED NOT NULL,

    CONSTRAINT `pk_Agencia` PRIMARY KEY (`id_Agencia`),
    CONSTRAINT `uk_Agencia_banco_numero` UNIQUE KEY (`id_Banco_FK`, `numero_agencia`),
    CONSTRAINT `fk_Agencia_Banco`
        FOREIGN KEY (`id_Banco_FK`)
        REFERENCES `Banco` (`id_Banco`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    CONSTRAINT `fk_Agencia_Estado`
        FOREIGN KEY (`id_Estado_FK`)
        REFERENCES `Estado` (`id_Estado`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    INDEX `idx_Agencia_id_Estado_FK` (`id_Estado_FK`)
) ENGINE = InnoDB;

-- --------------------------------------------------------------------------
-- 3. Correntista e seus telefones
-- --------------------------------------------------------------------------

CREATE TABLE `Correntista` (
    `id_Correntista` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `cpf` CHAR(11) NOT NULL,
    `nome_completo` VARCHAR(120) NOT NULL,
    `data_nascimento` DATE NOT NULL,
    `email` VARCHAR(120) NOT NULL,
    `logradouro` VARCHAR(120) NOT NULL,
    `numero_endereco` VARCHAR(10) NOT NULL,
    `complemento` VARCHAR(60) NULL,
    `bairro` VARCHAR(60) NOT NULL,
    `cidade` VARCHAR(60) NOT NULL,
    `cep` CHAR(8) NOT NULL,
    `id_Estado_FK` INT UNSIGNED NOT NULL,

    CONSTRAINT `pk_Correntista` PRIMARY KEY (`id_Correntista`),
    CONSTRAINT `uk_Correntista_cpf` UNIQUE KEY (`cpf`),
    CONSTRAINT `uk_Correntista_email` UNIQUE KEY (`email`),
    CONSTRAINT `fk_Correntista_Estado`
        FOREIGN KEY (`id_Estado_FK`)
        REFERENCES `Estado` (`id_Estado`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    INDEX `idx_Correntista_id_Estado_FK` (`id_Estado_FK`)
) ENGINE = InnoDB;

CREATE TABLE `Telefone` (
    `id_Telefone` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `ddd` CHAR(2) NOT NULL,
    `numero_telefone` CHAR(9) NOT NULL,
    `tipo_telefone` ENUM('RESIDENCIAL', 'COMERCIAL', 'CELULAR') NOT NULL,
    `id_Correntista_FK` INT UNSIGNED NOT NULL,

    CONSTRAINT `pk_Telefone` PRIMARY KEY (`id_Telefone`),
    CONSTRAINT `uk_Telefone_correntista_numero`
        UNIQUE KEY (`id_Correntista_FK`, `ddd`, `numero_telefone`),
    CONSTRAINT `fk_Telefone_Correntista`
        FOREIGN KEY (`id_Correntista_FK`)
        REFERENCES `Correntista` (`id_Correntista`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    INDEX `idx_Telefone_id_Correntista_FK` (`id_Correntista_FK`)
) ENGINE = InnoDB;

-- --------------------------------------------------------------------------
-- 4. Conta bancaria
-- --------------------------------------------------------------------------

CREATE TABLE `TipoConta` (
    `id_TipoConta` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `descricao_tipo_conta` VARCHAR(60) NOT NULL,

    CONSTRAINT `pk_TipoConta` PRIMARY KEY (`id_TipoConta`),
    CONSTRAINT `uk_TipoConta_descricao` UNIQUE KEY (`descricao_tipo_conta`)
) ENGINE = InnoDB;

CREATE TABLE `Conta` (
    `id_Conta` INT UNSIGNED NOT NULL AUTO_INCREMENT,
    `numero_conta` VARCHAR(20) NOT NULL,
    `digito_verificador` CHAR(1) NULL,
    `situacao_conta` ENUM('ATIVA', 'INATIVA') NOT NULL DEFAULT 'ATIVA',
    `data_abertura` DATE NOT NULL,
    `id_Agencia_FK` INT UNSIGNED NOT NULL,
    `id_Correntista_FK` INT UNSIGNED NOT NULL,
    `id_TipoConta_FK` INT UNSIGNED NOT NULL,

    CONSTRAINT `pk_Conta` PRIMARY KEY (`id_Conta`),
    CONSTRAINT `uk_Conta_agencia_numero` UNIQUE KEY (`id_Agencia_FK`, `numero_conta`),
    CONSTRAINT `fk_Conta_Agencia`
        FOREIGN KEY (`id_Agencia_FK`)
        REFERENCES `Agencia` (`id_Agencia`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    CONSTRAINT `fk_Conta_Correntista`
        FOREIGN KEY (`id_Correntista_FK`)
        REFERENCES `Correntista` (`id_Correntista`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    CONSTRAINT `fk_Conta_TipoConta`
        FOREIGN KEY (`id_TipoConta_FK`)
        REFERENCES `TipoConta` (`id_TipoConta`)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    INDEX `idx_Conta_id_Correntista_FK` (`id_Correntista_FK`),
    INDEX `idx_Conta_id_TipoConta_FK` (`id_TipoConta_FK`)
) ENGINE = InnoDB;

-- ============================================================================
-- MASSA DE DADOS
-- A ordem dos INSERTs respeita as dependencias entre as chaves estrangeiras.
-- ============================================================================

-- Dados de exemplo omitidos nesta cópia pública.

-- Consultas simples para conferencia apos a execucao (opcionais):
-- SELECT * FROM `Banco`;
-- SELECT * FROM `Agencia`;
-- SELECT * FROM `Correntista`;
-- SELECT * FROM `Conta`;
