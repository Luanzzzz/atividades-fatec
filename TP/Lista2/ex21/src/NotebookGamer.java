public class NotebookGamer extends Notebook {
    private String placaDeVideo;

    public NotebookGamer(String marca, String modelo, double preco, int garantiaMeses, int memoriaRamGb, double tamanhoTela, String placaDeVideo) {
        super(marca, modelo, preco, garantiaMeses, memoriaRamGb, tamanhoTela);
        this.placaDeVideo = placaDeVideo;
    }

    @Override
    public void exibir() {
        super.exibir();
        System.out.println("Placa de Vídeo: " + placaDeVideo);
    }
}