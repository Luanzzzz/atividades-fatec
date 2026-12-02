public class Bebida extends Produto{

    public Bebida(String name, double preco) {
        super(name, preco);
    }

    @Override
    public double calcularPrecoFinal() {
        return getPreco() * 0.90;
    }
}
