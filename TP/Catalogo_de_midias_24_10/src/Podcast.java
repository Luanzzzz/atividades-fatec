public class Podcast extends Midia{

    private String apresentador;
    private int episodio;

    public Podcast(String titulo, int duracaoMinutos, String apresentador, int episodio) {
        super(titulo, duracaoMinutos);
        this.apresentador = apresentador;
        this.episodio = episodio;
    }

    @Override
    public void exibirFicha()
    {
        super.exibirFicha();
        System.out.println("Apresentador: " + this.apresentador);
        System.out.println("Episodio: " + this.episodio);
    }
}
