public class PlanoEstudante extends Plano {

    public PlanoEstudante(String nome, double mensalidade) {
        super(nome, mensalidade);
    }

    @Override
    public double calcularMensalidade() {
        return getMensalidade() * 0.80;
    }
}