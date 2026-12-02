import java.util.Scanner;

//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);

        System.out.println("Digite a base do retanguo: ");
        double base = scanner.nextDouble();

        System.out.println("Digite a altura do retangulo: ");
        double altura = scanner.nextDouble();

        Retangulo retangulo = new Retangulo(base, altura);

        double area = retangulo.calcularArea();
        double perimetro = retangulo.calcularPerimetro();

        System.out.println("Area: " + area);
        System.out.println("Perimetro: " + perimetro);

        scanner.close();
    }
}