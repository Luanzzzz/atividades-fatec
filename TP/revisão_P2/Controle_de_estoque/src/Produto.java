public class Produto {

    private String nome;
    private double preco;
    private int quantidade;

    public Produto(String nome, double preco, int quantidade) {
        this.nome = nome;
        this.preco = (preco > 0) ? preco : 0.0;
        this.quantidade = (quantidade >= 0) ? quantidade : 0;
    }

    public String getNome() {
        return nome;
    }

    public double getPreco() {
        return preco;
    }

    public int getQuantidade() {
        return quantidade;
    }

    public void setPreco(double preco) {
        if (preco <= 0) {
            System.out.println("O preço tem que ser maior que zero");
            return;
        }
        this.preco = preco;
    }

    public boolean adicionarEstoque(int quantidade) {
        if (this.quantidade <= 0)
        {
            return false;
        }
        else{
            this.quantidade += quantidade;
            return true;
        }
    }

    public boolean vender(int quantidade) {
        if (this.quantidade <= 0 || this.quantidade > quantidade)
        {
            return false;
        }
        else{
            this.quantidade -= quantidade;
            return true;
        }
    }

    public double calcularValorEstoque()
    {
        return this.preco * this.quantidade;
    }

}
