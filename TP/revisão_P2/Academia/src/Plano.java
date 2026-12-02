public class Plano {
    private String nome;
    private double mensalidade;

    public Plano(String nome, double mensalidade) {
        this.nome = nome;
        this.mensalidade = mensalidade;
    }

    public String getNome() {
        return nome;
    }

    public double getMensalidade() {
        return mensalidade;
    }

    public double calcularMensalidade() {
        return mensalidade;
    }
}