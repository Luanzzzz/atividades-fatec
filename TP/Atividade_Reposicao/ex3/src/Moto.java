public class Moto extends Veiculo {

    public Moto(String placa) {
        super(placa);
    }

    @Override
    public double getValorDiaria() {
        return 60.0;
    }
}