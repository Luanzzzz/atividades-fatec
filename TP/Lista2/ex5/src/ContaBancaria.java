public class ContaBancaria {
    private String titular;
    private double saldo;

    public String getTitular() {
        return titular;
    }

    public void setTitular(String titular) {
        this.titular = titular;
    }

    public double getSaldo() {
        return saldo;
    }

    public boolean depositar(double valor) {
        if (valor <= 0) {
            System.out.println("Operação recusada: o valor do depósito deve ser maior que zero.");
            return false;
        }
        saldo += valor;
        System.out.printf("Depósito de R$ %.2f realizado com sucesso.%n", valor);
        return true;
    }

    public boolean sacar(double valor) {
        if (valor <= 0) {
            System.out.println("Operação recusada: o valor do saque deve ser maior que zero.");
            return false;
        }
        if (valor > saldo) {
            System.out.println("Operação recusada: saldo insuficiente para o saque.");
            return false;
        }
        saldo -= valor;
        System.out.printf("Saque de R$ %.2f realizado com sucesso.%n", valor);
        return true;
    }
}