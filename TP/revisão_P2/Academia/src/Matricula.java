public class Matricula {
    private Aluno aluno;
    private Plano plano;

    public Matricula(Aluno aluno, Plano plano) {
        this.aluno = aluno;
        this.plano = plano;
    }

    public double calcularTotal() {
        return calcularTotal(1);
    }

    public double calcularTotal(int meses) {
        return plano.calcularMensalidade() * meses;
    }

    public void exibir() {
        System.out.println(aluno.getNome() + " - " + plano.getNome() + ": R$ " + calcularTotal());
    }
}