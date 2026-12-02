Contexto
Uma farmácia de médio porte enfrenta dificuldades no controle de seu estoque. Atualmente, os registros de medicamentos são
feitos manualmente, o que gera erros no controle de quantidade, vencimentos e consultas rápidas. A gerência decidiu investir
no desenvolvimento de um protótipo de sistema computacional, escrito em Linguagem C, capaz de armazenar e consultar os
dados dos medicamentos em memória durante a execução do programa. Você foi contratado para desenvolver esse protótipo
inicial, aplicando os conceitos de Estrutura de Dados estudados na disciplina. Objetivos

Construir o sistema indicado acima, considerando:
 Modelar dados reais utilizando struct
 Trabalhar com arrays e ponteiros
 Utilizar alocação dinâmica de memória
 Modularizar o código por meio de funções

Descrição
Cada medicamento da farmácia deve conter as seguintes informações:
 Código do medicamento (inteiro)
 Nome do medicamento (string)
 Quantidade em estoque (inteiro)
 Preço unitário (float)

Como o número de medicamentos pode variar conforme o tamanho do estoque, não é permitido o uso de vetores estáticos. Requisitos do Sistema
1 - Estrutura de Dados (struct): Crie uma struct chamada Medicamento contendo todos os campos necessários para representar um item do estoque. 
2 - Alocação Dinâmica: Solicite ao usuário a quantidade de medicamentos a serem cadastrados e aloque a memória
dinamicamente utilizando malloc ou calloc. O armazenamento deve ser feito em um vetor dinâmico de struct Medicamento. 3 - Uso de Ponteiros: Todas as operações sobre os medicamentos devem ser realizadas por meio de ponteiros. Utilize passagem por referência sempre que necessário. 
4 - Modularização do Código: O programa deve ser organizado em funções. A função main() deve apenas controlar o menu e
o fluxo geral do programa. 
5 - Apresente um menu contendo os seguintes itens, o usuário deve digitar 1 para cadastrar medicamentos, 2 para listar e assim
por diante. 
1 - Cadastrar medicamentos
2 - Listar medicamentos
3 - Buscar medicamento por código
4 - Sai