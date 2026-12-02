public class Apartamento extends Imovel {
    private int andar;
    private double condominio;

    public Apartamento(String endereco, double aluguelBase, int andar, double condominio) {
        super(endereco, aluguelBase);
        this.andar = andar;
        this.condominio = condominio;
    }

    @Override
    public double calcularAluguelTotal() {
        double aluguel = getAluguelBase();
        if (andar == 0) {
            aluguel *= 0.95; // 5% de desconto no térreo
        }
        return aluguel + condominio;
    }

    @Override
    public void exibir() {
        super.exibir();
        System.out.println("Andar: " + (andar == 0 ? "Térreo (0)" : andar + "º"));
        System.out.printf("Condomínio: R$ %.2f%n", condominio);
    }
}