public class Relogio {
    private int hora;
    private int minuto;

    public int getHora() {
        return hora;
    }

    public void setHora(int hora) {
        if (hora < 0 || hora > 23) {
            System.out.println("Erro: hora inválida (" + hora + "). Deve estar entre 0 e 23.");
            return;
        }
        this.hora = hora;
    }

    public int getMinuto() {
        return minuto;
    }

    public void setMinuto(int minuto) {
        if (minuto < 0 || minuto > 59) {
            System.out.println("Erro: minuto inválido (" + minuto + "). Deve estar entre 0 e 59.");
            return;
        }
        this.minuto = minuto;
    }

    public void avancarMinuto() {
        minuto++;
        if (minuto == 60) {
            minuto = 0;
            hora++;
            if (hora == 24) {
                hora = 0;
            }
        }
    }

    public void exibir() {
        System.out.printf("%02d:%02d%n", hora, minuto);
    }
}