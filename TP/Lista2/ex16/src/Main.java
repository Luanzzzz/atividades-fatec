public class Main {
    public static void main(String[] args) {
        Agenda agenda = new Agenda();

        agenda.adicionar("Marcos", "11 91111-1111");
        agenda.adicionar("Patrícia", "11 92222-2222");
        agenda.adicionar("Rui", "11 93333-3333");
        agenda.adicionar("marcos", "11 99999-9999"); // Recusado

        agenda.listar();

        Contato patricia = agenda.buscar("PATRÍCIA");
        if (patricia != null) {
            patricia.setTelefone("11 95555-4444");
        }

        agenda.remover("Rui");
        agenda.remover("Sofia"); // Não existe

        agenda.listar();
    }
}