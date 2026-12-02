public class Camiseta extends Roupa{

    private String tamanho;

    public Camiseta(String descricao, double precoBase,String tamanho) {
        super(descricao, precoBase);
        this.tamanho = tamanho;
    }

    @Override
    public double calcularPrecoFinal()
    {
        return getPrecoBase() * 0.90;
    }
}
