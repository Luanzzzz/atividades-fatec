import java.util.ArrayList;
import java.util.List;

public class Hotel {
    private String nome;
    private List<Quarto> quartos;
    private static int totalReservas = 0;

    public Hotel(String nome) {
        this.nome = nome;
        this.quartos = new ArrayList<>();
    }

    public void adicionarQuarto(Quarto q) {
        if (q != null) {
            quartos.add(q);
        }
    }

    private Quarto buscarQuarto(int numero) {
        for (Quarto q : quartos) {
            if (q.getNumero() == numero) {
                return q;
            }
        }
        return null;
    }

    public double reservar(int numero, int noites) {
        if (noites <= 0) {
            System.out.println("Reserva recusada: número de noites inválido.");
            return -1;
        }
        Quarto q = buscarQuarto(numero);
        if (q == null) {
            System.out.println("Reserva recusada: quarto " + numero + " inexistente.");
            return -1;
        }
        if (q.isOcupado()) {
            System.out.println("Reserva recusada: quarto " + numero + " já está ocupado.");
            return -1;
        }

        q.ocupar();
        totalReservas++;
        double valor = q.calcularHospedagem(noites);
        System.out.printf("Reserva confirmada - Quarto %d (%s) | %d noite(s) | Valor: R$ %.2f%n",
                q.getNumero(), q.getCategoria(), noites, valor);
        return valor;
    }

    public double reservar(int numero) {
        return reservar(numero, 1);
    }

    public void liberar(int numero) {
        Quarto q = buscarQuarto(numero);
        if (q != null && q.isOcupado()) {
            q.liberar();
            System.out.println("Quarto " + numero + " liberado.");
        } else {
            System.out.println("Não foi possível liberar o quarto " + numero + ".");
        }
    }

    public void listarDisponiveis() {
        System.out.println("--- Quartos Disponíveis (" + nome + ") ---");
        boolean encontrou = false;
        for (Quarto q : quartos) {
            if (!q.isOcupado()) {
                System.out.printf("Quarto %d (%s) - Diária: R$ %.2f%n",
                        q.getNumero(), q.getCategoria(), q.getDiaria());
                encontrou = true;
            }
        }
        if (!encontrou) {
            System.out.println("nenhum");
        }
    }

    public static int getTotalReservas() {
        return totalReservas;
    }
}