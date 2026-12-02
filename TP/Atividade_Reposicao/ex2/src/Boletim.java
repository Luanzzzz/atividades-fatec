public class Boletim {
    private Disciplina disciplina;
    private Aluno aluno;

    public Boletim(Disciplina disciplina, Aluno aluno) {
        this.disciplina = disciplina;
        this.aluno = aluno;
    }

    public void imprimir() {
        disciplina.exibir();
        System.out.println(aluno.getNome() + ": média " + aluno.calcularMedia() + " (" + aluno.situacao() + ")");
    }
}