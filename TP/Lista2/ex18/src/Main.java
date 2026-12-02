public class Main {
    public static void main(String[] args) {
        Musica musica = new Musica("Garota de Ipanema", 5, "Tom Jobim");
        Podcast podcast = new Podcast("Café com Código", 65, "Larissa Prado", 42);

        System.out.println("--- Ficha da Música ---");
        musica.exibirFicha();

        System.out.println("\n--- Ficha do Podcast ---");
        podcast.exibirFicha();

        System.out.println("\n--- Dados do Podcast via métodos herdados ---");
        System.out.println("Título: " + podcast.getTitulo());
        System.out.println("Duração (min): " + podcast.getDuracaoMinutos());
        System.out.println("Duração formatada: " + podcast.getDuracaoFormatada());
    }
}