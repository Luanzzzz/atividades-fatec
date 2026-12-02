public class Eleitor {

    private int idade;

    public Eleitor(int idade) {
        this.idade = idade;
    }

    public void verificarSituacao()
    {
        if(idade < 16)
        {
            System.out.println("Não vota");
        }
        else if((idade >= 16 && idade <= 17) || idade > 70)
        {
            System.out.println("Voto opcional");
        }
        else{
            System.out.println("Voto obrigatorio");
        }
    }
}
