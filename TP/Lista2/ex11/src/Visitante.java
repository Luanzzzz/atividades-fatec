public class Visitante {
    private String nome;
    private int numeroDaVisita;
    private static int totalVisitantes = 0;

    public Visitante(String nome) {
        this.nome = nome;
        totalVisitantes++;
        this.numeroDaVisita = totalVisitantes;
    }

    public static int getTotalVisitantes() {
        return totalVisitantes;
    }

    public void apresentar() {
        System.out.println(nome + " foi o visitante número " + numeroDaVisita);
    }
}