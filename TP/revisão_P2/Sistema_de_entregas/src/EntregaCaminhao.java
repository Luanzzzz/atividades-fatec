public class EntregaCaminhao extends Entrega {

    private double pesoKg;

    public EntregaCaminhao(double distanciaKm, double pesoKg) {
        super(distanciaKm);
        this.pesoKg = pesoKg;
    }

    @Override
    public double calcularFrete() {
        return (getDistanciaKm() * 4) + (pesoKg * 0.50);
    }

    @Override
    public String getTipo() {
        return "Caminnhao";
    }
}
