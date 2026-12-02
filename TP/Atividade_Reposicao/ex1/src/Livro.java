public class Livro extends Item{

    public Livro(String titulo){
        super(titulo);
    }

    @Override
    public int getPrazoDias()
    {
        return 14;
    }

    @Override
    public double getMultaPorDia()
    {
        return 1.0;
    }
}
