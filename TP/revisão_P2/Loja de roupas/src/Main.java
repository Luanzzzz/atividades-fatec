//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Roupa roupa = new Roupa("Comum", 100);

        Camiseta camiseta = new Camiseta("Camiseta", 80, "G");

        Jaqueta jaqueta = new Jaqueta("Jaqueta impermeavel", 200, true);

        Jaqueta jaqueta2 = new Jaqueta("Jaqueta", 180, false);

        System.out.println("Roupa: " + roupa.getDescricao() + " | Preço final: R$ " + roupa.calcularPrecoFinal());
        System.out.println("Camiseta: " + camiseta.getDescricao() + " | Preço final: R$ " + camiseta.calcularPrecoFinal());
        System.out.println("Jaqueta: " + jaqueta.getDescricao() + " | Preço final: R$ " + jaqueta.calcularPrecoFinal());
        System.out.println("Jaqueta2: " + jaqueta2.getDescricao() + " | Preço final: R$ " + jaqueta2.calcularPrecoFinal());

    }
}