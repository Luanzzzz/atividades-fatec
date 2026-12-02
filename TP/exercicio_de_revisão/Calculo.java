package exercicio_de_revisão;

public class Calculo {

    public static void apresentarMedia(){

        double nota1 = 7.5;
        double nota2 = 8.0;
        double media = (nota1 + nota2) / 2;

        System.out.println("A media é: " + media);

        if( media > 6){
            System.out.print("Aluno aprovado");
        }else{
            System.out.print("Aluno reprovado");
        }

    }
    
}
