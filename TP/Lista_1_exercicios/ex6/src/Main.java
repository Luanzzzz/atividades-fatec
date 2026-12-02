import java.util.Scanner;

//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);
        Somador somador = new Somador();

        System.out.println("Digite um numero: ");
        int numero = scanner.nextInt();

        while (numero != 0)
        {
            somador.adicionarNumero(numero);

            System.out.println("Digete outro numero: ");
            numero = scanner.nextInt();
        }

        System.out.println("Soma total: " + somador.getSoma());

        scanner.close();
    }
}