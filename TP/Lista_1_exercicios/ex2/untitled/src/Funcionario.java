public class Funcionario {

    private double valorHora;
    private double horasTrabalhadas;

    public Funcionario(double horasTrabalhadas, double valorHora) {
        this.horasTrabalhadas = horasTrabalhadas;
        this.valorHora = valorHora;
    }

    public double calcularSalarioBruto()
    {
        return valorHora * horasTrabalhadas;
    }

    public double calcularDescontoINSS()
    {
        return calcularSalarioBruto() * 0.11;
    }

    public double calcularSalarioLiquido()
    {
        return calcularSalarioBruto() - calcularDescontoINSS();
    }
}
