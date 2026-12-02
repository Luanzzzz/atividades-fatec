public class Main {
    public static void main(String[] args) {
        Pedido pedido = new Pedido(101, "Mesa 4");

        pedido.adicionarItem("X-salada", 22.50);
        pedido.adicionarItem("Suco de laranja", 9.00, 2);
        pedido.adicionarItem("Batata frita", 15.00, 0);
        pedido.adicionarItem("Pudim", 8.50);

        pedido.fechar();
    }
}