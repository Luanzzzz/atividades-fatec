public class Main {
    public static void main(String[] args) {
        Hotel hotel = new Hotel("Hotel Atibaia Palace");

        hotel.adicionarQuarto(new Quarto(101, 180.0));
        hotel.adicionarQuarto(new Quarto(102, 180.0));
        hotel.adicionarQuarto(new QuartoLuxo(201, 260.0));
        hotel.adicionarQuarto(new Suite(301, 420.0));

        hotel.listarDisponiveis();
        System.out.println();

        hotel.reservar(101, 3);
        hotel.reservar(201, 2);
        hotel.reservar(301, 5);
        hotel.reservar(102);

        hotel.reservar(201, 1); // Já ocupado
        hotel.reservar(999, 2); // Inexistente

        System.out.println();
        hotel.listarDisponiveis();

        System.out.println();
        hotel.liberar(201);

        System.out.println();
        hotel.listarDisponiveis();

        System.out.println("\nTotal de reservas realizadas: " + Hotel.getTotalReservas());
    }
}