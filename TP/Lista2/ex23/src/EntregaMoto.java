public class EntregaMoto extends Entrega {
    public EntregaMoto(double distanciaKm, double pesoKg) {
        super(distanciaKm, pesoKg);
    }

    @Override
    public boolean podeRealizar() {
        return getPesoKg() <= 15.0;
    }

    @Override
    public double calcularCusto() {
        return getDistanciaKm() * 1.50;
    }

    @Override
    public String getTipo() {
        return "Moto";
    }
}