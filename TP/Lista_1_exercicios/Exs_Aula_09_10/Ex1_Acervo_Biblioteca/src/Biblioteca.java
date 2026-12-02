import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;

public class Biblioteca {

    private List<Item> items;

    public Biblioteca()
    {
        this.items = new ArrayList<>();
    }

    public void adicionar(Item item)
    {
        this.items.add(item);
        System.out.println("Ittem adicionado com sucesso!");
    }

    public void exibirAcervo()
    {
        if (items.isEmpty()){
            System.out.println("O acervo está vazio.");
            return;
        }

        System.out.println("\n------Acervo da Biblioteca ----");
        for (Item item : items) {
            item.exibirDetalhes();
            System.out.println("------------------------------");
        }
    }

    public static void main(String[] args)
    {
        Scanner scanner = new Scanner(System.in);
        Biblioteca biblioteca = new Biblioteca();
        int opcao;

        do {
            System.out.println("\n====MENU BIBLIOTECA===");
            System.out.println("1 - Cadastrar livro");
            System.out.println("2 - Cadastrar revista");
            System.out.println("3 - Listar acervo");
            System.out.println("0 - Sair");
            System.out.println("Escolha uma opção ");

            opcao = scanner.nextInt();
            scanner.nextLine();

            switch (opcao)
            {
                case 1:
                    System.out.println("Titulo do livro: ");
                    String tituloLivro = scanner.nextLine();
                    System.out.print("Ano de publicação: ");
                    int anoLivro = scanner.nextInt();
                    scanner.nextLine();
                    System.out.print("Autor: ");
                    String autor = scanner.nextLine();

                    Livro livro = new Livro(tituloLivro, anoLivro, autor);
                    biblioteca.adicionar(livro);
                    break;


                case 2:
                    System.out.print("Título da revista: ");
                    String tituloRevista = scanner.nextLine();
                    System.out.print("Ano de publicação: ");
                    int anoRevista = scanner.nextInt();
                    System.out.print("Edição: ");
                    int edicao = scanner.nextInt();
                    scanner.nextLine();

                    Revista revista = new Revista(tituloRevista, anoRevista, edicao);
                    biblioteca.adicionar(revista);
                    break;

                case 3:
                    biblioteca.exibirAcervo();
                    break;

                case 0:
                    System.out.println("Encerrando o programa...");
                    break;

                    default:
                    System.out.println("Opção inválida.");
                    break;
            }
        } while (opcao != 0);

        scanner.close();
    }
}
