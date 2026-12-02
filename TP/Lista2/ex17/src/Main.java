import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        ControleDespesas controle = new ControleDespesas();
        int opcao;

        do {
            System.out.println("\n1 - Registrar");
            System.out.println("2 - Listar");
            System.out.println("3 - Total");
            System.out.println("0 - Sair");
            System.out.print("Escolha uma opção: ");
            opcao = scanner.nextInt();
            scanner.nextLine(); // Limpa o buffer do Enter

            switch (opcao) {
                case 1:
                    System.out.print("Descrição: ");
                    String desc = scanner.nextLine();
                    System.out.print("Valor: ");
                    double valor = scanner.nextDouble();
                    scanner.nextLine(); // Limpa o buffer do Enter
                    controle.registrar(desc, valor);
                    break;
                case 2:
                    controle.listar();
                    break;
                case 3:
                    System.out.printf("Total de despesas: R$ %.2f%n", controle.calcularTotal());
                    break;
                case 0:
                    System.out.println("Encerrando...");
                    break;
                default:
                    System.out.println("Opção inválida.");
                    break;
            }
        } while (opcao != 0);

        scanner.close();
    }
}