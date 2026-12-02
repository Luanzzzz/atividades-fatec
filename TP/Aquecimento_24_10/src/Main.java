//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Carro carro1 = new Carro("Honda", "CRV", 4);

        Moto moto1 = new Moto("Kawasaki", "Ninja", 500);

        System.out.println("----------------------");
        carro1.exibirInformacoes();

        System.out.println("-------------------------");
        moto1.exibirInformacoes();
    }
}