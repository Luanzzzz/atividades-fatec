public class Lampada {

    String comodo;
    boolean ligada;

    public Lampada(String comodo, boolean ligada) {
        this.comodo = comodo;
        this.ligada = ligada;
    }

    void ligar()
    {
        ligada = true;
    }

    void desligar()
    {
        ligada = false;
    }

    void alternar()
    {
       if (ligada == true)
       {
           ligada = false;
       }else{
           ligada = true;
       }
    }

    void exibirEstado()
    {
        System.out.println(comodo +": " + "Lampada " + ligada);
    }
}
