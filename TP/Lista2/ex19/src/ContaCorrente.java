public class ContaCorrente extends Conta{

    private double limite;
    private double tarifaMensal;

    public ContaCorrente(String titular, double saldo, double limite, double tarifaMensal) {
        super(titular, saldo);
        this.limite = limite;
        this.tarifaMensal = tarifaMensal;
    }

    @Override
    public boolean sacar(double valor){

        if (valor > 0 && valor <= (this.saldo + limite))
        {
            saldo -= valor;
            return true;
        }
        else return false;
    }

    public void cobrarTarifa() {
        saldo -= tarifaMensal;
    }
}
