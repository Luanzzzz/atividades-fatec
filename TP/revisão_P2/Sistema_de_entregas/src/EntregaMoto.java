public class EntregaMoto extends Entrega{

    public EntregaMoto(double distanciaKm) {
        super(distanciaKm);
    }

    @Override
    public double calcularFrete() {
        return getDistanciaKm() * 2.0;
    }

    @Override
    public String getTipo() {
        return "Moto";
    }
}
