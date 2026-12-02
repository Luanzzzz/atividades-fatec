public class Roupa {
    private String descricao;
    private double precoBase;

    public Roupa(String descricao, double precoBase) {
        this.descricao = descricao;
        this.precoBase = precoBase;
    }

    public String getDescricao() {
        return descricao;
    }

    public double getPrecoBase() {
        return precoBase;
    }

    public double calcularPrecoFinal()
    {
        return precoBase;
    }
}
