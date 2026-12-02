public class Main {
    public static void main(String[] args) {
        Carrinho carrinho = new Carrinho();
        carrinho.adicionar(new ItemCarrinho("Caderno", 18.90, 3));
        carrinho.adicionar(new ItemCarrinho("Caneta azul", 2.50, 4));
        carrinho.adicionar(new ItemCarrinho("Mochila", 149.90, 0)); // Recusado

        carrinho.exibirResumo();

        carrinho.adicionar(new ItemCarrinho("Mochila", 149.90, 1));
        carrinho.exibirResumo();
    }
}