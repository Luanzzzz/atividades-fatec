public class Alinhamento extends Servico {

    public Alinhamento(String descricao) {
        super(descricao);
    }

    @Override
    public double calcularPreco() {
        return 120;
    }
}
