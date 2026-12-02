public class Main {
    public static void main(String[] args) {
        Celular celular = new Celular("Nokra", "X10", 1899.00, 12, 128);
        Notebook notebook = new Notebook("Lumen", "Book 14", 3499.00, 12, 16, 14.0);
        NotebookGamer gamer = new NotebookGamer("Lumen", "Strike 16", 7999.00, 12, 32, 16.0, "GX 4060");

        gamer.estenderGarantia(12);

        System.out.println("=== Celular ===");
        celular.exibir();

        System.out.println("\n=== Notebook ===");
        notebook.exibir();

        System.out.println("\n=== Notebook Gamer ===");
        gamer.exibir();
    }
}