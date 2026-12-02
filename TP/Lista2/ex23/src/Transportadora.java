import java.util.Arrays;
import java.util.List;

public class Transportadora {
    public static Entrega escolherMaisBarata(List<Entrega> opcoes) {
        Entrega maisBarata = null;
        for (Entrega e : opcoes) {
            if (e.podeRealizar()) {
                if (maisBarata == null || e.calcularCusto() < maisBarata.calcularCusto()) {
                    maisBarata = e;
                }
            }
        }
        return maisBarata;
    }

    public static void simular(double km, double kg) {
        System.out.printf("=== Simulação: %.1f kg | %.1f km ===%n", kg, km);
        List<Entrega> opcoes = Arrays.asList(
                new Entrega(km, kg),
                new EntregaMoto(km, kg),
                new EntregaCaminhao(km, kg),
                new EntregaDrone(km, kg)
        );

        for (Entrega e : opcoes) {
            if (e.podeRealizar()) {
                System.out.printf("- %s: R$ %.2f%n", e.getTipo(), e.calcularCusto());
            } else {
                System.out.printf("- %s: indisponível%n", e.getTipo());
            }
        }

        Entrega escolhida = escolherMaisBarata(opcoes);
        if (escolhida != null) {
            System.out.printf(">> Escolhida: %s (R$ %.2f)%n%n", escolhida.getTipo(), escolhida.calcularCusto());
        } else {
            System.out.println(">> Nenhuma opção disponível.\n");
        }
    }
}