public class Main {
    public static void main(String[] args) {
        Livro livro1 = new Livro("Dom Casmurro", "Machado de Assis", 256);
        livro1.ler(64);
        livro1.ler(32);

        Livro livro2 = new Livro("Caderno de receitas da avó", 80);
        livro2.ler(50);
        livro2.ler(50);

        livro1.exibir();
        livro2.exibir();
    }
}