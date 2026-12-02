public class EntregaDrone extends Entrega {
    public EntregaDrone(double distanciaKm, double pesoKg) {
        super(distanciaKm, pesoKg);
    }

    @Override
    public boolean podeRealizar() {
        return getDistanciaKm() <= 10.0 && getPesoKg() <= 3.0;
    }

    @Override
    public double calcularCusto() {
        return 30.00;
    }

    @Override
    public String getTipo() {
        return "Drone";
    }
}