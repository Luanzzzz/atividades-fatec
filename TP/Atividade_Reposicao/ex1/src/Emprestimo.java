public class Emprestimo {
    private Usuario usuario;
    private Item item;

    public Emprestimo(Usuario usuario, Item item) {
        this.usuario = usuario;
        this.item = item;
    }

    public void mostrar()
    {
        System.out.println(usuario.getNome() + "levou " + item.getTitulo());

    }

    public double calcularMulta(int diasAtraso)
    {
        return item.calcularMulta(diasAtraso);
    }
}
