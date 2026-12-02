public class QuartoLuxo extends Quarto {
    private static final double CAFE_POR_NOITE = 40.00;

    public QuartoLuxo(int numero, double diaria) {
        super(numero, diaria);
    }

    @Override
    public double calcularHospedagem(int noites) {
        return super.calcularHospedagem(noites) + (CAFE_POR_NOITE * noites);
    }

    @Override
    public String getCategoria() {
        return "Luxo";
    }
}