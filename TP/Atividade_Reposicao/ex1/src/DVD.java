public class DVD extends Item{

    public DVD(String titulo)
    {
        super(titulo);
    }

    @Override
    public int getPrazoDias()
    {
        return 7;
    }

    @Override
    public double getMultaPorDia()
    {
        return 5.00;
    }
}
