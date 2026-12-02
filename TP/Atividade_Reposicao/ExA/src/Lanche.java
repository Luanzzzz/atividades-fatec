public class Lanche extends Produto
{
    public Lanche(String nome, double preco)
    {
        super(nome, preco);
    }

    @Override
    public double calcularPrecoFinal()
    {
        return getPreco() +2.00;
    }
}
