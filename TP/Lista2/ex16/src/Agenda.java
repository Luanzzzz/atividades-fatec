import java.util.ArrayList;
import java.util.List;

public class Agenda {
    private List<Contato> contatos = new ArrayList<>();

    public Contato buscar(String nome) {
        for (Contato c : contatos) {
            if (c.getNome().equalsIgnoreCase(nome)) {
                return c;
            }
        }
        return null;
    }

    public boolean adicionar(String nome, String telefone) {
        if (buscar(nome) != null) {
            System.out.println("Erro: Contato '" + nome + "' já está cadastrado.");
            return false;
        }
        contatos.add(new Contato(nome, telefone));
        return true;
    }

    public boolean remover(String nome) {
        Contato c = buscar(nome);
        if (c == null) {
            System.out.println("Erro: Contato '" + nome + "' não encontrado para remoção.");
            return false;
        }
        contatos.remove(c);
        return true;
    }

    public void listar() {
        System.out.println("Contatos na agenda (" + contatos.size() + "):");
        for (Contato c : contatos) {
            System.out.println("- " + c.getNome() + ": " + c.getTelefone());
        }
        System.out.println();
    }
}