public class Tabuada {

    private int numero;

    public Tabuada(int numero) {
        this.numero = numero;
    }

    public void exibirTabuada()
    {
        for (int i = 1; i <= 10; i++)
        {
            int resultado = numero * i;

            System.out.println(numero + "x" + i + "=" + resultado);
        }
    }
}
