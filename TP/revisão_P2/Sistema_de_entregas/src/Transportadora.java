public class Transportadora {

    public void exibirentrega(Entrega entrega){
        System.out.println("Tipo de entrega: "+entrega.getTipo());
        System.out.println("Distancia: " + entrega.getDistanciaKm());
        System.out.printf("Valor do frete: R$ %.2fn", entrega.calcularFrete());
        System.out.println("\n------------------------------------------------------");
    }
}
