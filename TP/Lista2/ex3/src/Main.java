public class Main {
    public static void main(String[] args) {
        Aluno bruna = new Aluno();
        bruna.nome = "Bruna";
        bruna.nota1 = 8.0;
        bruna.nota2 = 7.0;

        Aluno diego = new Aluno();
        diego.nome = "Diego";
        diego.nota1 = 5.0;
        diego.nota2 = 4.0;

        Aluno paulo = new Aluno();
        paulo.nome = "Paulo";
        paulo.nota1 = 2.5;
        paulo.nota2 = 3.0;

        bruna.exibirBoletim();
        diego.exibirBoletim();
        paulo.exibirBoletim();
    }
}