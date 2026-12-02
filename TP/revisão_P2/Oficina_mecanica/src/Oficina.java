public class Oficina {

    private String nome;

    public Oficina(String nome) {
        this.nome = nome;
    }
    public double calcularTotal(Servico servico) {
        return servico.calcularPreco();
    }

    public double calcularTotal(Servico servico, boolean urgente) {
        double total = calcularTotal(servico);
        if (urgente)
        {
            total += 80.0;
        }
        return total;
    }

    public void realizarServico(Cliente cliente, Servico servico) {
        System.out.print("Oficina: " +this.nome);
        System.out.print("Cliente: " + cliente.getNome());
        System.out.print("Servico: " + servico.toString());

        if (servico instanceof ManutencaoMotor)
        {
            ManutencaoMotor manutencaoMotor = (ManutencaoMotor) servico;
            System.out.println("Horas de manutenção: " + manutencaoMotor.getHoras());
        }
    }

}
