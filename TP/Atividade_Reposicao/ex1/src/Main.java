public class Main {
    public static void main(String[] args) {
        Item livro = new Livro("Dom Casmurro");
        Item revista = new Revista("Super Interessante");
        Item dvd = new DVD("Matrix");

        System.out.println(livro.getTitulo() + ": prazo de " + livro.getPrazoDias() + " dias");
        System.out.println(revista.getTitulo() + ": prazo de " + revista.getPrazoDias() + " dias");
        System.out.println(dvd.getTitulo() + ": prazo de " + dvd.getPrazoDias() + " dias");

        Usuario ana = new Usuario("Ana");
        Emprestimo emprestimo = new Emprestimo(ana, dvd);

        emprestimo.mostrar();
        System.out.println("Multa de 3 dias: R$ " + emprestimo.calcularMulta(3));

        if (revista instanceof Revista) {
            System.out.println("A revista tem multa de R$ " + revista.getMultaPorDia() + " por dia");
        }
    }
}