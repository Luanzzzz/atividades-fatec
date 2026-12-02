public class Ponto {
    private double x;
    private double y;

    public Ponto() {
        this(0, 0);
    }

    public Ponto(double x, double y) {
        this.x = x;
        this.y = y;
    }

    public double getX() {
        return x;
    }

    public double getY() {
        return y;
    }

    public double distancia(double outroX, double outroY) {
        double dx = outroX - this.x;
        double dy = outroY - this.y;
        return Math.sqrt(dx * dx + dy * dy);
    }

    public double distancia(Ponto outro) {
        return distancia(outro.getX(), outro.getY());
    }

    public void mover(double deslocX, double deslocY) {
        this.x += deslocX;
        this.y += deslocY;
    }

    public String descrever() {
        return String.format("(%.1f; %.1f)", x, y);
    }
}