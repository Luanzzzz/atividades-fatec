public class Carro extends Veiculo {

    public Carro(String placa) {
        super(placa);
    }

    @Override
    public double getValorDiaria() {
        return 150.0;
    }
}