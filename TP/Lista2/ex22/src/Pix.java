public class Pix extends Pagamento {
    public Pix(double valor) {
        super(valor);
    }

    @Override
    public double calcularValorFinal() {
        return getValor() * 0.95; // 5% de desconto
    }

    @Override
    public String getDescricao() {
        return "Pix (5% de desconto)";
    }
}