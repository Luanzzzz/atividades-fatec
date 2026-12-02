public class Revista extends Item{

    public Revista(String titulo)
    {
        super(titulo);
    }

    @Override
    public int getPrazoDias()
    {
        return 3;
    }

    @Override
    public double getMultaPorDia()
    {
        return 2.00;
    }
}
