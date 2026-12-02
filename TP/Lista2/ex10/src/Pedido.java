public class Pedido {
    private int numero;
    private String cliente;
    private double total;
    private int quantidadeItens;

    public Pedido(int numero, String cliente) {
        this.numero = numero;
        this.cliente = cliente;
        this.total = 0.0;
        this.quantidadeItens = 0;
    }

    public void adicionarItem(String nome, double precoUnitario, int quantidade) {
        if (quantidade <= 0 || precoUnitario <= 0) {
            System.out.println("Item recusado: '" + nome + "' possui quantidade ou preço inválido.");
            return;
        }
        total += precoUnitario * quantidade;
        quantidadeItens += quantidade;
        System.out.printf("Adicionado: %dx %s (R$ %.2f cada)%n", quantidade, nome, precoUnitario);
    }

    public void adicionarItem(String nome, double precoUnitario) {
        adicionarItem(nome, precoUnitario, 1);
    }

    public double getTotal() {
        return total;
    }

    public void fechar() {
        System.out.println("\n--- Resumo do Pedido ---");
        System.out.println("Número: " + numero);
        System.out.println("Cliente: " + cliente);
        System.out.println("Quantidade de itens: " + quantidadeItens);
        System.out.printf("Total: R$ %.2f%n", total);
    }
}