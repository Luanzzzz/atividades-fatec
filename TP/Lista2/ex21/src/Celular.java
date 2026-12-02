public class Celular extends Eletronico {
    private int armazenamentoGb;

    public Celular(String marca, String modelo, double preco, int garantiaMeses, int armazenamentoGb) {
        super(marca, modelo, preco, garantiaMeses);
        this.armazenamentoGb = armazenamentoGb;
    }

    @Override
    public void exibir() {
        super.exibir();
        System.out.println("Armazenamento: " + armazenamentoGb + " GB");
    }
}