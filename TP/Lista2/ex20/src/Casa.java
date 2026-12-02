public class Casa extends Imovel {
    private boolean temQuintal;
    private static final double ADICIONAL_QUINTAL = 150.00;

    public Casa(String endereco, double aluguelBase, boolean temQuintal) {
        super(endereco, aluguelBase);
        this.temQuintal = temQuintal;
    }

    @Override
    public double calcularAluguelTotal() {
        double total = getAluguelBase();
        if (temQuintal) {
            total += ADICIONAL_QUINTAL;
        }
        return total;
    }
}