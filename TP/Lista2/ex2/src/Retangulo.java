public class Retangulo {

    double base;
    double altura;

    public Retangulo(double base, double altura) {
        this.base = base;
        this.altura = altura;
    }

    double calcularArea(){
        return base*altura;
    }

    double calcularPerimetro(){
        return (base+altura)*2;
    }

    boolean ehQuadrado(){
        if (base==altura){
            return true;
        }
        return false;
    }

    void exibir() {
        System.out.println("Base: " + base);
        System.out.println("Altura: " + altura);
        System.out.printf("Área: %.2f%n", calcularArea());
        System.out.printf("Perímetro: %.2f%n", calcularPerimetro());
        System.out.println("É um quadrado: " + (ehQuadrado() ? "sim" : "não"));
    }
}
