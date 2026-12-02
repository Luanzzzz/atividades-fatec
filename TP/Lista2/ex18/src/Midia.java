public class Midia {

    private String titulo;
    private int duracaoMinutos;

    public Midia(String titulo, int duracaoMinutos) {
        this.titulo = titulo;
        this.duracaoMinutos = duracaoMinutos;
    }

    public String getTitulo() {
        return titulo;
    }

    public int getDuracaoMinutos() {
        return duracaoMinutos;
    }

    public String getDuracaoFormatada() {
        if (duracaoMinutos < 60) {
            return duracaoMinutos + "min";
        } else {
            int horas = duracaoMinutos / 60;
            int minutosRestantes = duracaoMinutos % 60;
            return String.format("%dh %02dmin", horas, minutosRestantes);
        }
    }

    public void exibirFicha() {
        System.out.printf("Título: %s%n", this.getTitulo());
        System.out.printf("Duração: %s%n", this.getDuracaoFormatada());
    }
}