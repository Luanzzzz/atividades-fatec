public class SenhaAtendimento {
    private static int proximaNormal = 1;
    private static int proximaPreferencial = 1;
    private String codigo;
    private boolean preferencial;

    public SenhaAtendimento(boolean preferencial) {
        this.preferencial = preferencial;
        if (preferencial) {
            this.codigo = "P" + String.format("%03d", proximaPreferencial);
            proximaPreferencial++;
        } else {
            this.codigo = "N" + String.format("%03d", proximaNormal);
            proximaNormal++;
        }
    }

    public String getCodigo() {
        return codigo;
    }

    public boolean isPreferencial() {
        return preferencial;
    }

    public static int getTotalEmitidas() {
        return (proximaNormal - 1) + (proximaPreferencial - 1);
    }
}