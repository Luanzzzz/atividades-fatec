public class Ingresso {
    private String filme;
    private String sessao;
    private double precoBase;

    public Ingresso(String filme, String sessao, double precoBase) {
        this.filme = filme;
        this.sessao = sessao;
        this.precoBase = precoBase;
    }

    public String getFilme() {
        return filme;
    }

    public String getSessao() {
        return sessao;
    }

    public double getPrecoBase() {
        return precoBase;
    }

    public double getPreco() {
        return precoBase;
    }

    @Override
    public String toString() {
        return String.format("Inteira - %s (%s) | R$ %.2f", filme, sessao, getPreco());
    }
}