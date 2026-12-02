public class Main {
    public static void main(String[] args) {
        Retangulo terreno = new Retangulo(12.5, 30);
        Retangulo piso = new Retangulo(4, 4);

        terreno.exibir();
        System.out.println();
        piso.exibir();
    }
}