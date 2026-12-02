public class Main {
    public static void main(String[] args) {
        Bilheteria bilheteria = new Bilheteria();
        double precoBase = 36.00;

        bilheteria.vender(new Ingresso("O Farol", "19h", precoBase));
        bilheteria.vender(new MeiaEntrada("O Farol", "19h", precoBase, "Estudante"));
        bilheteria.vender(new IngressoVip("O Farol", "21h", precoBase, "F7"));
        bilheteria.vender(new MeiaEntrada("Rota 66", "21h", precoBase, "Professor"));

        System.out.println("\nQuantidade vendida: " + bilheteria.quantidadeVendida());
        System.out.printf("Total arrecadado: R$ %.2f%n", bilheteria.totalArrecadado());
    }
}