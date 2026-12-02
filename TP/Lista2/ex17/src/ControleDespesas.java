import java.util.ArrayList;
import java.util.List;

public class ControleDespesas {
    private List<Despesa> despesas = new ArrayList<>();

    public boolean registrar(String descricao, double valor) {
        if (valor <= 0) {
            System.out.println("Valor inválido. A despesa deve ser maior que zero.");
            return false;
        }
        despesas.add(new Despesa(descricao, valor));
        System.out.println("Despesa registrada com sucesso!");
        return true;
    }

    public void listar() {
        if (despesas.isEmpty()) {
            System.out.println("Nenhuma despesa registrada.");
            return;
        }
        System.out.println("--- Despesas do Mês ---");
        for (Despesa d : despesas) {
            System.out.printf("- %s: R$ %.2f%n", d.getDescricao(), d.getValor());
        }
    }

    public double calcularTotal() {
        double total = 0.0;
        for (Despesa d : despesas) {
            total += d.getValor();
        }
        return total;
    }
}