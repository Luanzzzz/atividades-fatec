import java.util.ArrayList;
import java.util.List;

public class Main {
    public static void main(String[] args) {
        List<Pagamento> pagamentos = new ArrayList<>();
        CartaoCredito cartao10x = new CartaoCredito(200.0, 10);

        pagamentos.add(new Pix(200.0));
        pagamentos.add(new Boleto(200.0));
        pagamentos.add(new CartaoCredito(200.0, 3));
        pagamentos.add(cartao10x);

        double totalRecebido = 0.0;
        for (Pagamento p : pagamentos) {
            double valorFinal = p.calcularValorFinal();
            totalRecebido += valorFinal;
            System.out.printf("%s | Original: R$ %.2f | Final: R$ %.2f%n",
                    p.getDescricao(), p.getValor(), valorFinal);
        }

        System.out.printf("%nTotal recebido: R$ %.2f%n", totalRecebido);
        System.out.printf("Valor da parcela (Cartão 10x): R$ %.2f%n", cartao10x.getValorParcela());
    }
}