public class PlanoPremium extends Plano {
    private boolean possuiPersonal;

    public PlanoPremium(String nome, double mensalidade, boolean possuiPersonal) {
        super(nome, mensalidade);
        this.possuiPersonal = possuiPersonal;
    }

    @Override
    public double calcularMensalidade() {
        if (possuiPersonal) {
            return getMensalidade() + 30.0;
        }
        return getMensalidade();
    }
}