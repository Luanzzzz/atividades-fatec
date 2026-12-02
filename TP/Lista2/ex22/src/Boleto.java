public class Boleto extends Pagamento {
    private static final double TAXA_EMISSAO = 3.50;

    public Boleto(double valor) {
        super(valor);
    }

    @Override
    public double calcularValorFinal() {
        return getValor() + TAXA_EMISSAO;
    }

    @Override
    public String getDescricao() {
        return "Boleto Bancário (+ R$ 3,50)";
    }
}