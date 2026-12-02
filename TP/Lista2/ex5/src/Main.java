public class Main {
    public static void main(String[] args) {
        ContaBancaria conta = new ContaBancaria();
        conta.setTitular("Renata");

        conta.depositar(500.00);
        conta.depositar(-50.00);
        conta.sacar(120.00);
        conta.sacar(1000.00);

        System.out.println();
        System.out.println("Titular: " + conta.getTitular());
        System.out.printf("Saldo atual: R$ %.2f%n", conta.getSaldo());


    }
}