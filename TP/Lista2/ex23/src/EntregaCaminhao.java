public class EntregaCaminhao extends Entrega {
    public EntregaCaminhao(double distanciaKm, double pesoKg) {
        super(distanciaKm, pesoKg);
    }

    @Override
    public double calcularCusto() {
        return (getDistanciaKm() * 3.00) + (getPesoKg() * 0.50);
    }

    @Override
    public String getTipo() {
        return "Caminhão";
    }
}