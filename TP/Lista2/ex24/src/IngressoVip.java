public class IngressoVip extends Ingresso {
    private static final double ADICIONAL_VIP = 20.00;
    private String poltrona;

    public IngressoVip(String filme, String sessao, double precoBase, String poltrona) {
        super(filme, sessao, precoBase);
        this.poltrona = poltrona;
    }

    @Override
    public double getPreco() {
        return getPrecoBase() + ADICIONAL_VIP;
    }

    @Override
    public String toString() {
        return String.format("VIP [Poltrona %s] - %s (%s) | R$ %.2f",
                poltrona, getFilme(), getSessao(), getPreco());
    }
}
