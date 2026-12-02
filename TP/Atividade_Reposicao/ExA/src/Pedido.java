public class Pedido{

    private Produto produto;
    private int quantidade;

    public Pedido(Produto produto, int quantidade)
    {
        this.produto = produto;
        this.quantidade = quantidade;
    }

    public double calcularTotal()
    {
        double total = produto.getPreco() * quantidade;

        if (quantidade >= 3)
        {
            total -=5.00;
        }
        return total;
    }

    public void exibir()
    {
        System.out.printf("Pedido: %dx %s | Preco unit. final: R$ %.2f | Total: R$ %.2f%n",
                quantidade, produto.getNome(), produto.calcularPrecoFinal(), calcularTotal());
    }
}
