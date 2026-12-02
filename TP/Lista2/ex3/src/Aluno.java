public class Aluno {
    String nome;
    double nota1;
    double nota2;

    double calcularMedia() {
        return (nota1 + nota2) / 2.0;
    }

    String obterSituacao() {
        double media = calcularMedia();
        if (media >= 6.0) {
            return "Aprovado";
        } else if (media >= 4.0) {
            return "Exame";
        } else {
            return "Reprovado";
        }
    }

    void exibirBoletim() {
        System.out.printf("Aluno: %s | Média: %.1f | Situação: %s%n", nome, calcularMedia(), obterSituacao());
    }
}