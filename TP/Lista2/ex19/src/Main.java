public class Main {
    public static void main(String[] args) {
        // Conta Corrente de Hugo
        ContaCorrente ccHugo = new ContaCorrente("Hugo", 300.0, 500.0, 12.90);

        System.out.println("Saque de R$ 700,00 (Hugo): " + (ccHugo.sacar(700.0) ? "Aprovado" : "Recusado"));
        System.out.println("Saque de R$ 200,00 (Hugo): " + (ccHugo.sacar(200.0) ? "Aprovado" : "Recusado"));

        ccHugo.cobrarTarifa();
        ccHugo.exibirExtrato();

        System.out.println("-----------------------------------");

        // Conta Poupança de Íris
        ContaPoupanca cpIris = new ContaPoupanca("Íris", 1000.0, 0.5);

        System.out.println("Saque de R$ 1500,00 (Íris): " + (cpIris.sacar(1500.0) ? "Aprovado" : "Recusado"));

        cpIris.depositar(200.0);
        cpIris.renderJuros();
        cpIris.exibirExtrato();
    }
}