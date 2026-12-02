public class Main {
    public static void main(String[] args) {
        Produto fone = new Produto();
        fone.nome = "Fone de ouvido";
        fone.preco = 150.00;

        fone.aplicarDesconto(10);
        fone.aplicarDesconto(10);

        Produto mouse = new Produto();
        mouse.nome = "Mouse";
        mouse.preco = 89.90;

        mouse.aplicarDesconto(70);
        mouse.aplicarDesconto(0);

        System.out.println();
        fone.exibir();
        mouse.exibir();
    }
}