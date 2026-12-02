public class Notebook extends Eletronico {
    private int memoriaRamGb;
    private double tamanhoTela;

    public Notebook(String marca, String modelo, double preco, int garantiaMeses, int memoriaRamGb, double tamanhoTela) {
        super(marca, modelo, preco, garantiaMeses);
        this.memoriaRamGb = memoriaRamGb;
        this.tamanhoTela = tamanhoTela;
    }

    @Override
    public void exibir() {
        super.exibir();
        System.out.println("Memória RAM: " + memoriaRamGb + " GB");
        System.out.printf("Tela: %.1f\"%n", tamanhoTela);
    }
}