public class Locadora {
    private String nome;

    public Locadora(String nome) {
        this.nome = nome;
    }

    public double calcularAluguel(Veiculo v, int dias) {
        return v.getValorDiaria() * dias;
    }

    public double calcularAluguel(Veiculo v, int dias, boolean seguro) {
        double total = calcularAluguel(v, dias);
        if (seguro) {
            total += 50.0;
        }
        return total;
    }

    public void alugar(Cliente c, Veiculo v, int dias) {
        System.out.println(c.getNome() + " alugou " + v.getPlaca() + " por " + dias + " dias: R$ " + calcularAluguel(v, dias));
    }
}