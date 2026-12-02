public class Main {
    public static void main(String[] args) {
        Ponto origem = new Ponto();
        Ponto pontoA = new Ponto(3, 4);

        System.out.println("Distância da origem até A: " + origem.distancia(pontoA));
        System.out.println("Distância de A até (6, 8): " + pontoA.distancia(6, 8));

        pontoA.mover(-3, -4);

        System.out.println("Ponto A após mover: " + pontoA.descrever());
        System.out.println("Nova distância até a origem: " + pontoA.distancia(origem));
    }
}