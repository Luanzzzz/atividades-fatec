public class Main {
    public static void main(String[] args) {
        Aluno a1 = new Aluno("Ana");
        Aluno a2 = new Aluno("Pedro");
        Aluno a3 = new Aluno("Maria");

        Plano p1 = new Plano("Comum", 100.0);
        Plano p2 = new PlanoPremium("Premium", 100.0, true);
        Plano p3 = new PlanoEstudante("Estudante", 100.0);

        Matricula m1 = new Matricula(a1, p1);
        Matricula m2 = new Matricula(a2, p2);
        Matricula m3 = new Matricula(a3, p3);

        m1.exibir();
        m2.exibir();
        m3.exibir();

        System.out.println(a3.getNome() + " - 6 meses: R$ " + m3.calcularTotal(6));
    }
}
