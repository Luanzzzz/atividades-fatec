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

    public String getDuracaoFormatada()
    {
        int horas = duracaoMinutos / 60;
        int minutos = duracaoMinutos % 60;

        if (horas > 0) {
            return horas + "h " + (minutos < 10 ? "0" + minutos : minutos) + "min";
        } else {
            return minutos + "min";
        }
    }

    public void exibirFicha()
    {
        System.out.println("Titulo: " + this.titulo);
        System.out.println("Duracao: " + this.getDuracaoFormatada());
    }
}
