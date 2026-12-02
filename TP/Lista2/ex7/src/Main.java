public class Main {
    public static void main(String[] args) {
        Relogio relogio = new Relogio();
        relogio.setHora(23);
        relogio.setMinuto(58);

        relogio.exibir();

        for (int i = 0; i < 3; i++) {
            relogio.avancarMinuto();
            relogio.exibir();
        }

        relogio.setHora(25);
        relogio.setMinuto(75);
        relogio.exibir();
    }
}