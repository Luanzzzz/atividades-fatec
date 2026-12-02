public class Produto {
    String nome;
    double preco;

    boolean aplicarDesconto(double percentual) {
        if (percentual > 0 && percentual <= 50) {
            preco -= preco * (percentual / 100);
            return true;
        } else {
            System.out.println("Desconto de " + percentual + "% recusado para " + nome + ". O valor deve ser maior que 0 e no máximo 50%.");
            return false;
        }
    }

    void exibir() {
        System.out.printf("Produto: %s | Preço: R$ %.2f%n", nome, preco);
    }
}