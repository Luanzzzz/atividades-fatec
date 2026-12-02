public class Imovel {
    private String endereco;
    private double aluguelBase;

    public Imovel(String endereco, double aluguelBase) {
        this.endereco = endereco;
        this.aluguelBase = aluguelBase;
    }

    public String getEndereco() {
        return endereco;
    }

    public double getAluguelBase() {
        return aluguelBase;
    }

    public double calcularAluguelTotal() {
        return aluguelBase;
    }

    public void exibir() {
        System.out.println("Endereço: " + endereco);
        System.out.printf("Aluguel Base: R$ %.2f%n", aluguelBase);
        System.out.printf("Aluguel Total: R$ %.2f%n", calcularAluguelTotal());
    }
}