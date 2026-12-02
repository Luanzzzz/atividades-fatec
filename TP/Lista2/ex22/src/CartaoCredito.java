public class CartaoCredito extends Pagamento {
    private int parcelas;

    public CartaoCredito(double valor, int parcelas) {
        super(valor);
        this.parcelas = parcelas;
    }

    @Override
    public double calcularValorFinal() {
        if (parcelas <= 3) {
            return getValor();
        }
        return getValor() * (1.0 + 0.02 * parcelas);
    }

    @Override
    public String getDescricao() {
        return "Cartão de Crédito (" + parcelas + "x)";
    }

    public double getValorParcela() {
        return calcularValorFinal() / parcelas;
    }
}