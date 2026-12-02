import java.util.ArrayList;
import java.util.List;

public class Bilheteria {
    private List<Ingresso> vendidos = new ArrayList<>();

    public void vender(Ingresso ingresso) {
        if (ingresso != null) {
            vendidos.add(ingresso);
            System.out.println("Vendido: " + ingresso);
        }
    }

    public double totalArrecadado() {
        double total = 0.0;
        for (Ingresso i : vendidos) {
            total += i.getPreco();
        }
        return total;
    }

    public int quantidadeVendida() {
        return vendidos.size();
    }
}