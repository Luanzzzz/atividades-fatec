//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        Oficina oficina = new Oficina("Oficina");
        Cliente cliente = new Cliente("Cliente");

        Servico s1 = new TrocaOleo("Troca de oleo", 4);
        Servico s2 = new Alinhamento("Alinhamento");
        Servico s3 = new ManutencaoMotor("Retifica", 5);

        System.out.println(s1);
        System.out.println(s2);
        System.out.println(s3);

        oficina.realizarServico(cliente, s1);
        oficina.realizarServico(cliente, s2);
        oficina.realizarServico(cliente, s3);

        System.out.println("Troca de óleo urgente: R$ " + oficina.calcularTotal(s1, true));

        if (s3 instanceof ManutencaoMotor) {
            ManutencaoMotor mm = (ManutencaoMotor) s3;
            System.out.println("Horas de manutenção: " + mm.getHoras());
        }


    }
}