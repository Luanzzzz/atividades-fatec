public class TrocaOleo extends Servico {

    private int litros;

    public TrocaOleo(String descricao, int litros) {
        super(descricao);
        this.litros = litros;
    }

    public int getLitros() {
        return litros;
    }

    @Override
    public double calcularPreco() {
        return 50. + (litros * 30);
    }
}
