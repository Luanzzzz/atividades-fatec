public class MeiaEntrada extends Ingresso {
    private String documento;

    public MeiaEntrada(String filme, String sessao, double precoBase, String documento) {
        super(filme, sessao, precoBase);
        this.documento = documento;
    }

    @Override
    public double getPreco() {
        return getPrecoBase() / 2.0;
    }

    @Override
    public String toString() {
        return String.format("Meia-entrada (%s) - %s (%s) | R$ %.2f",
                documento, getFilme(), getSessao(), getPreco());
    }
}