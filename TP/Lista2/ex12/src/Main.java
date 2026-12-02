public class Main {
    public static void main(String[] args) {
        double[] leituras = {-10, 0, 25.5, 100, -300};

        for (int i = 0; i < leituras.length; i++) {
            double c = leituras[i];
            if (!ConversorTemperatura.ehValida(c)) {
                System.out.println("Leitura " + c + " °C: leitura inválida");
                continue;
            }
            double f = ConversorTemperatura.celsiusParaFahrenheit(c);
            double k = ConversorTemperatura.celsiusParaKelvin(c);
            System.out.printf("%.2f °C | %.2f °F | %.2f K%n", c, f, k);
        }

        double tempF = 98.6;
        System.out.printf("%.1f °F equivale a %.2f °C%n", tempF, ConversorTemperatura.fahrenheitParaCelsius(tempF));
    }
}