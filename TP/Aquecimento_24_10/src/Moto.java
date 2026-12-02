public class Moto extends Veiculo {

    private int cilindradas;

    public Moto(String marca, String modelo, int cilindradas) {
        super(marca, modelo);
        this.cilindradas = cilindradas;
    }

    @Override
    public void exibirInformacoes()
    {
        super.exibirInformacoes();
        System.out.println("Cilindradas: " + this.cilindradas);
    }
}
