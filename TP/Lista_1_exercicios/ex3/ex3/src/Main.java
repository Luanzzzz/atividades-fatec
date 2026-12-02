import java.util.Scanner;

public class Main {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);

        System.out.println("Digite um numero inteiro: ");
        int numero = scanner.nextInt();

        LerNumero numeroLido = new LerNumero(numero);

         numeroLido.verificarNumero();
         numeroLido.imparOuPar();

         scanner.close();
    }
}