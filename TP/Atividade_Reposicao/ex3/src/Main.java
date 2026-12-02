public class Main {
    public static void main(String[] args) {
        Veiculo carro = new Carro("ABC-1234");
        Veiculo moto = new Moto("XYZ-9876");
        Veiculo caminhao = new Caminhao("KLM-0001", 4);

        System.out.println(carro);
        System.out.println(moto);
        System.out.println(caminhao);

        Locadora locadora = new Locadora("Locadora");
        Cliente dani = new Cliente("Dani");

        locadora.alugar(dani, carro, 3);
        locadora.alugar(dani, caminhao, 2);

        System.out.println("Moto com seguro, 4 dias: R$ " + locadora.calcularAluguel(moto, 4, true));

        if (caminhao instanceof Caminhao) {
            Caminhao c = (Caminhao) caminhao;
            System.out.println("Eixos do caminhão: " + c.getEixos());
        }
    }
}