public class Item {

    protected String titulo;
    protected int ano;

    public Item(String titulo, int ano) {
        this.titulo = titulo;
        this.ano = ano;
    }

    public void exibirDetalhes()
    {
        System.out.println("Titulo: " + this.titulo);
        System.out.println("Ano: " + this.ano);
    }
}
