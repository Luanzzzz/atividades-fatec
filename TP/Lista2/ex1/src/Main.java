public class Main {
    public static void main(String[] args) {
        Lampada sala = new Lampada("Sala", false);
        Lampada cozinha = new Lampada("Cozinha", false);
        Lampada quarto = new Lampada("Quarto", false);

        sala.ligar();

        cozinha.alternar();
        cozinha.alternar();

        quarto.ligar();
        quarto.desligar();
        quarto.alternar();

        sala.exibirEstado();
        cozinha.exibirEstado();
        quarto.exibirEstado();
    }
}