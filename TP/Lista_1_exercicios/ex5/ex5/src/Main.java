import java.util.Scanner;

//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);

        System.out.println("Digite a distancia percorrida: ");
        double distnacia = scanner.nextDouble();

        System.out.println("Digite a quantidade de combustivel gasto: ");
        double combustivel = scanner.nextDouble();

        Veiculo veiculo = new Veiculo(combustivel, distnacia);

        double consumo = veiculo.calcularConsumo();
        System.out.println("Consumo medio " + consumo + "km/l");

        veiculo.verificarEconomia();

    }
}