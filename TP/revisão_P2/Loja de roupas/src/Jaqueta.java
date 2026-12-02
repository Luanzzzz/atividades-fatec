public class Jaqueta extends Roupa {

    private boolean impermeavel;

    public Jaqueta(String descricao, double precoBase, boolean impermeavel) {
        super(descricao, precoBase);
        this.impermeavel = impermeavel;
    }

    @Override
    public double calcularPrecoFinal()
    {
        if (impermeavel == true) {
            return getPrecoBase() + 50;
        } else {
            return getPrecoBase();
        }

    }
}
