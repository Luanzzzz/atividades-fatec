public class Pagamento {
    private double valor;

    public Pagamento(double valor) {
        this.valor = valor;
    }

    public double getValor() {
        return valor;
    }

    public double calcularValorFinal() {
        return valor;
    }

    public String getDescricao() {
        return "Pagamento padrão";
    }
}