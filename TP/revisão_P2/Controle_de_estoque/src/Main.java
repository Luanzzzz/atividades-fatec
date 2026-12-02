//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Produto produto = new Produto("teclado", 150, 10);


        if (produto.adicionarEstoque(5)) {

            System.out.println("Produto adicionado com sucesso! Quantidade atual: " + produto.getQuantidade());
        } else {
            System.out.println("Falha ao adicionar estoque.");
        }

        if (produto.vender(4)) {
            System.out.println("Venda realizada! Quantidade atual: " + produto.getQuantidade());
        } else {
            System.out.println("Falha ao realizar a venda");
        }

        if (produto.vender(20)) {
            System.out.println("Venda realizada com sucesso");
        } else {
            System.out.println("Venda recusada: estoque insuficente (" + produto.getQuantidade() + "disponiveis");
    }
        produto.setPreco(-50.0);

        System.out.println("\n ----- Dados finaias do produto ------");
        System.out.println("Nome: " + produto.getNome());
        System.out.printf("Preco: R$ %.2f%n", produto.getPreco());
        System.out.println("Quantidade em estoque: " + produto.getQuantidade());
        System.out.printf("Valor total em estoque: R$ %.2f%n" , produto.calcularValorEstoque());
    }
}