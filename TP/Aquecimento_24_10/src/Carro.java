public class Carro extends Veiculo{

    private int quantidadedePortas;

    public Carro(String marca, String modelo, int quantidadedePortas) {
        super(marca, modelo);
        this.quantidadedePortas = quantidadedePortas;
    }

    @Override
    public void exibirInformacoes()
    {
        super.exibirInformacoes();
        System.out.println("Quantidade de portas: " + this.quantidadedePortas);
    }
}
