public abstract class Pessoa {
    private String nome;

    public Pessoa(String nome) {
        this.nome = nome;
    }

    public String getNome() {
        return nome;
    }

    public abstract String getPapel();

    public void apresentar() {
        System.out.println(getPapel() + ": " + nome);
    }
}