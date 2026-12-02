public class EntregaBicicleta extends Entrega {

    public EntregaBicicleta(double distanciaKm) {
        super(distanciaKm);
    }


    @Override
    public double calcularFrete() {
        return getDistanciaKm() * 1.0;
    }
    @Override
    public String getTipo() {
        return "Bicicleta";
    }
}
