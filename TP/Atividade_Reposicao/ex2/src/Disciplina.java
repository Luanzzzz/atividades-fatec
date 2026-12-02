public class Disciplina {
    private String nome;
    private Professor professor;

    public Disciplina(String nome, Professor professor) {
        this.nome = nome;
        this.professor = professor;
    }

    public void exibir() {
        System.out.println("Disciplina " + nome + " com o professor " + professor.getNome());
    }
}