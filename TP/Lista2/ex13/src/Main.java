public class Main {
    public static void main(String[] args) {
        boolean[] chegadas = {false, false, true, false, true};

        for (boolean ehPreferencial : chegadas) {
            SenhaAtendimento senha = new SenhaAtendimento(ehPreferencial);
            String tipo = senha.isPreferencial() ? "Preferencial" : "Normal";
            System.out.println("Senha emitida: " + senha.getCodigo() + " (" + tipo + ")");
        }

        System.out.println("Total de senhas emitidas: " + SenhaAtendimento.getTotalEmitidas());
    }
}