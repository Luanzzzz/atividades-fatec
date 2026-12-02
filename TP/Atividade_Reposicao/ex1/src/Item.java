public abstract class Item {

    private String titulo;

    public Item(String titulo) {
        this.titulo = titulo;
    }

    public String getTitulo() {
        return titulo;
    }

    public abstract int getPrazoDias();

    public abstract double getMultaPorDia();

    public double calcularMulta(int diasAtraso)
    {
        if (diasAtraso <= 0)
        {
            return 0.0;
        }

        return diasAtraso * this.getPrazoDias();
    }
}
