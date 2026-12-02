import java.util.Scanner;

public class Main{
    public static void main(String[] args) {

            Scanner scanner = new Scanner(System.in);

            System.out.print("Digite o valor da hora trabalhada: R$ ");
            double valorHora = scanner.nextDouble();

            System.out.print("Digite a quantidade de horas trabalhadas no mês: ");
            double horasTrabalhadas = scanner.nextDouble();

            Funcionario funcionario =
                    new Funcionario(valorHora, horasTrabalhadas);

            double salarioBruto = funcionario.calcularSalarioBruto();
            double descontoINSS = funcionario.calcularDescontoINSS();
            double salarioLiquido = funcionario.calcularSalarioLiquido();

            System.out.printf("Salário bruto: R$ %.2f%n", salarioBruto);
            System.out.printf("Desconto do INSS: R$ %.2f%n", descontoINSS);
            System.out.printf("Salário líquido: R$ %.2f%n", salarioLiquido);

            scanner.close();
    }
}