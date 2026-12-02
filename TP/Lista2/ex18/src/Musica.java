public class Musica extends Midia{

    private String artista;

    public Musica(String titulo, int duracaoMinutos, String artista) {
        super(titulo, duracaoMinutos);
        this.artista = artista;
    }

    @Override
    public void exibirFicha()
    {
        super.exibirFicha();
        System.out.println("Artista: " + this.artista);
    }
}
