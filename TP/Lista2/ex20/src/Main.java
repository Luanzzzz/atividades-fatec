public class Main {
    public static void main(String[] args) {
        Imovel sala = new Imovel("Av. Lucas Nogueira Garcez, 500", 1800.00);
        Casa casaComQuintal = new Casa("Rua das Flores, 120", 2200.00, true);
        Casa casaSemQuintal = new Casa("Rua Bela Vista, 45", 1900.00, false);
        Apartamento aptoTerreo = new Apartamento("Rua da Estação, 300 - Bloco A", 1500.00, 0, 450.00);
        Apartamento aptoOitavo = new Apartamento("Rua da Estação, 300 - Bloco B", 1500.00, 8, 450.00);

        System.out.println("=== Sala Comercial ===");
        sala.exibir();

        System.out.println("\n=== Casa com Quintal ===");
        casaComQuintal.exibir();

        System.out.println("\n=== Casa sem Quintal ===");
        casaSemQuintal.exibir();

        System.out.println("\n=== Apartamento Térreo ===");
        aptoTerreo.exibir();

        System.out.println("\n=== Apartamento 8º Andar ===");
        aptoOitavo.exibir();
    }
}