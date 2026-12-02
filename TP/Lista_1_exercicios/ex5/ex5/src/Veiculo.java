public class Veiculo {

    private double distancia;
    private double combustivel;

    public Veiculo(double combustivel, double distancia) {
        this.combustivel = combustivel;
        this.distancia = distancia;
    }

    public double calcularConsumo()
    {
        double consumo = distancia / combustivel;
        return consumo;
    }

    public void verificarEconomia()
    {
        double consumo = calcularConsumo();

        if (consumo >= 12)
        {
            System.out.println("Economico");
        }
        else
        {
            System.out.println("Não economico");
        }
    }
}
