public class ConversorTemperatura {

    private double celsius;

    public ConversorTemperatura(double celsius) {
        this.celsius = celsius;
    }

    public double converterParaF() {
        return (celsius * 9.0 / 5.0) + 32;
    }
}
