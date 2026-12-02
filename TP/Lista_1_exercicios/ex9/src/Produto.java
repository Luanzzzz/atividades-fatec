public class Produto {

    private String nome;
    private  double precos;
    private int quantidade;

    public Produto(String nome, int quantidade, double precos) {
        this.nome = nome;
        this.quantidade = quantidade;
        this.precos = precos;
    }

    public double valorTotalEstoque()
    {
        return precos * quantidade;
    }


}
