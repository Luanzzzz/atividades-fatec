//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Produto produto = new Produto("Teclado", 10, 1500);

        double valortotal = produto.valorTotalEstoque();

        System.out.printf(
                "Valor total investido no produto: R$ %.2fn",
                valortotal
        );

    }
}