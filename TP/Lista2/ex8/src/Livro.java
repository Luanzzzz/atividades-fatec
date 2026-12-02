public class Livro {
    private String titulo;
    private String autor;
    private int totalPaginas;
    private int paginasLidas;

    public Livro(String titulo, String autor, int totalPaginas) {
        this.titulo = titulo;
        this.autor = autor;
        this.totalPaginas = totalPaginas;
        this.paginasLidas = 0;
    }

    public Livro(String titulo, int totalPaginas) {
        this(titulo, "Autor desconhecido", totalPaginas);
    }

    public void ler(int paginas) {
        if (paginas <= 0) {
            System.out.println("Erro: a quantidade de páginas lidas deve ser maior que zero.");
            return;
        }
        paginasLidas += paginas;
        if (paginasLidas > totalPaginas) {
            paginasLidas = totalPaginas;
        }
    }

    public double getPercentualLido() {
        return (paginasLidas * 100.0) / totalPaginas;
    }

    public boolean terminou() {
        return paginasLidas == totalPaginas;
    }

    public void exibir() {
        System.out.printf("Título: %s | Autor: %s | Progresso: %d/%d páginas (%.1f%%)%n",
                titulo, autor, paginasLidas, totalPaginas, getPercentualLido());
    }
}