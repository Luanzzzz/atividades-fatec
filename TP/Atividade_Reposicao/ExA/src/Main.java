public class Main {
    public static void main(String[] args) {
        // Item 4: criar Suco (R$ 10,00) e Hambúrguer (R$ 15,00)
        Bebida suco = new Bebida("Suco", 10.00);
        Lanche hamburguer = new Lanche("Hambúrguer", 15.00);

        // Fazer pedido de 2 sucos e outro de 3 hambúrgueres e exibir os dois
        Pedido pedido1 = new Pedido(suco, 2);
        Pedido pedido2 = new Pedido(hamburguer, 3);

        pedido1.exibir(); // 2 * R$ 9,00 = R$ 18,00
        pedido2.exibir(); // (3 * R$ 17,00) - R$ 5,00 = R$ 46,00

        // Item 5: guardar o hambúrguer numa variável do tipo Produto e mostrar o preço final
        Produto produtoGenerico = hamburguer;
        System.out.printf("Preço final do %s (via Produto): R$ %.2f%n",
                produtoGenerico.getNome(), produtoGenerico.calcularPrecoFinal());
    }
}