public class Conta {

    private String titular;
    protected double saldo;

    public Conta(String titular, double saldo) {
        this.titular = titular;
        this.saldo = saldo;
    }

    public String getTitular() {
        return titular;
    }

    public double getSaldo() {
        return saldo;
    }

    public void depositar(double valor){
        this.saldo += valor;
    }

    public boolean sacar(double valor){
        if (saldo > valor)
        {
            System.out.println("Saldo insuficiente");
            return false;
        }
        else {
            this.saldo -= valor;
            return true;
        }
    }

    public void exibirExtrato()
    {
        System.out.println(this.saldo);
    }

}
