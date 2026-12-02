//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Musica musica1 = new Musica("Garota de Ipanema", 5, "Tom Jobim");

        Podcast podcast1 = new Podcast("Café com Codigo", 65, "Larissa Prado", 42);

        System.out.println("----------------------");
        musica1.exibirFicha();

        System.out.println("-------------------------");
        podcast1.exibirFicha();
    }
}