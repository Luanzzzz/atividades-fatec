public class ManutencaoMotor extends Servico {

    private int horas;

    public ManutencaoMotor(String descricao, int horas) {
        super(descricao);
        this.horas = horas;
    }

    public int getHoras() {
        return horas;
    }

    @Override
    public double calcularPreco() {
        return (this.horas * 100);
    }

}
