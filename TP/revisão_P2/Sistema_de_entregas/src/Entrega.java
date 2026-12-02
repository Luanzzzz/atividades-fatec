public abstract class Entrega {

    private double distanciaKm;

    public Entrega(double distanciaKm) {
        this.distanciaKm = distanciaKm;
    }

    public double getDistanciaKm() {
        return distanciaKm;
    }

    public abstract double calcularFrete();
    public abstract String getTipo();
}
