public class Entrega {
    private double distanciaKm;
    private double pesoKg;

    public Entrega(double distanciaKm, double pesoKg) {
        this.distanciaKm = distanciaKm;
        this.pesoKg = pesoKg;
    }

    public double getDistanciaKm() {
        return distanciaKm;
    }

    public double getPesoKg() {
        return pesoKg;
    }

    public boolean podeRealizar() {
        return true;
    }

    public double calcularCusto() {
        return distanciaKm * 2.00;
    }

    public String getTipo() {
        return "Padrão";
    }
}