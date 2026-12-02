public class Main {
    public static void main(String[] args) {
        Pessoa p = new Pessoa();
        p.setNome(" Camila ");
        p.setIdade(17);

        System.out.println("Nome: '" + p.getNome() + "'");
        System.out.println("Idade: " + p.getIdade());
        System.out.println("É maior de idade: " + (p.ehMaiorDeIdade() ? "Sim" : "Não"));
        System.out.println();

        p.setIdade(-3);
        p.setIdade(200);
        p.setNome("");
        System.out.println();

        p.setIdade(18);
        System.out.println("Nome: '" + p.getNome() + "'");
        System.out.println("Idade: " + p.getIdade());
        System.out.println("É maior de idade: " + (p.ehMaiorDeIdade() ? "Sim" : "Não"));
    }
}