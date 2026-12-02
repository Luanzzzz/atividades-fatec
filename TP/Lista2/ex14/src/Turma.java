import java.util.ArrayList;
import java.util.List;

public class Turma {
    private String codigo;
    private List<Estudante> estudantes;

    public Turma(String codigo) {
        this.codigo = codigo;
        this.estudantes = new ArrayList<>();
    }

    public void adicionar(Estudante e) {
        if (e != null) {
            estudantes.add(e);
        }
    }

    public double calcularMedia() {
        if (estudantes.isEmpty()) {
            return 0.0;
        }
        double soma = 0.0;
        for (Estudante e : estudantes) {
            soma += e.getNota();
        }
        return soma / estudantes.size();
    }

    public Estudante buscarMaiorNota() {
        if (estudantes.isEmpty()) {
            return null;
        }
        Estudante maior = estudantes.get(0);
        for (Estudante e : estudantes) {
            if (e.getNota() > maior.getNota()) {
                maior = e;
            }
        }
        return maior;
    }

    public int contarAprovados(double notaMinima) {
        int aprovados = 0;
        for (Estudante e : estudantes) {
            if (e.getNota() >= notaMinima) {
                aprovados++;
            }
        }
        return aprovados;
    }

    public void exibirRelatorio() {
        System.out.println("=== Relatório da Turma: " + codigo + " ===");
        for (Estudante e : estudantes) {
            System.out.printf("- %s: %.1f%n", e.getNome(), e.getNota());
        }
        Estudante melhor = buscarMaiorNota();
        String nomeMelhor = (melhor != null) ? melhor.getNome() + " (" + melhor.getNota() + ")" : "N/A";
        System.out.printf("Média geral: %.2f%n", calcularMedia());
        System.out.println("Maior nota: " + nomeMelhor);
        System.out.println("Aprovados (nota >= 6.0): " + contarAprovados(6.0));
    }
}