public class Eletronico {
    private String marca;
    private String modelo;
    private double preco;
    private int garantiaMeses;

    public Eletronico(String marca, String modelo, double preco, int garantiaMeses) {
        this.marca = marca;
        this.modelo = modelo;
        this.preco = preco;
        this.garantiaMeses = garantiaMeses;
    }

    public double getPreco() {
        return preco;
    }

    public void estenderGarantia(int meses) {
        if (meses > 0) {
            this.garantiaMeses += meses;
        }
    }

    public void exibir() {
        System.out.println("Marca/Modelo: " + marca + " " + modelo);
        System.out.printf("Preço: R$ %.2f%n", preco);
        System.out.println("Garantia: " + garantiaMeses + " meses");
    }
}