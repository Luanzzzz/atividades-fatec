public abstract class Veiculo {
    private String placa;

    public Veiculo(String placa) {
        this.placa = placa;
    }

    public String getPlaca() {
        return placa;
    }

    public abstract double getValorDiaria();

    @Override
    public String toString() {
        return "Veículo " + placa + " (diária R$ " + getValorDiaria() + ")";
    }
}