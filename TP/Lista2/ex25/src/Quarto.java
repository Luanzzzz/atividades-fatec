public class Quarto {
    private int numero;
    private double diaria;
    private boolean ocupado;

    public Quarto(int numero, double diaria) {
        this.numero = numero;
        this.diaria = diaria;
        this.ocupado = false;
    }

    public int getNumero() {
        return numero;
    }

    public double getDiaria() {
        return diaria;
    }

    public boolean isOcupado() {
        return ocupado;
    }

    public void ocupar() {
        this.ocupado = true;
    }

    public void liberar() {
        this.ocupado = false;
    }

    public double calcularHospedagem(int noites) {
        return diaria * noites;
    }

    public String getCategoria() {
        return "Standard";
    }
}