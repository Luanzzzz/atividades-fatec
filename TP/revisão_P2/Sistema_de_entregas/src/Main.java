//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Transportadora transportadora = new Transportadora();

        Entrega e1 = new EntregaBicicleta(10);
        Entrega e2 = new EntregaMoto(20);
        Entrega e3 = new EntregaCaminhao(50, 100);

        transportadora.exibirentrega(e1);
        transportadora.exibirentrega(e2);
        transportadora.exibirentrega(e3);
    }
}