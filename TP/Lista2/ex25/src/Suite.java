public class Suite extends Quarto {
    public Suite(int numero, double diaria) {
        super(numero, diaria);
    }

    @Override
    public double calcularHospedagem(int noites) {
        double valor = super.calcularHospedagem(noites);
        if (noites >= 5) {
            valor *= 0.90; // 10% de desconto
        }
        return valor;
    }

    @Override
    public String getCategoria() {
        return "Suíte";
    }
}