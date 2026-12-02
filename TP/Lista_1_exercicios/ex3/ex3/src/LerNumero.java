public class LerNumero {

    private int numero;

    public  LerNumero(int numero) {

        this.numero = numero;
    }

    public void verificarNumero()
    {
        if (numero > 0)
        {
            System.out.println("Inteiro");
        }
        else if (numero < 0)
        {
            System.out.println("Negativo");
        }
        else {
            System.out.println("Zero");
        }
    }

    public void imparOuPar()
    {
        if (numero != 0)
        {
            System.out.println(numero % 2 == 0 ? "Par" : "Impar");
        }
    }
}
