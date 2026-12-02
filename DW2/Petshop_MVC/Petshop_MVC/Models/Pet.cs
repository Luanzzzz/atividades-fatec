using System.ComponentModel.DataAnnotations;
using System.ComponentModel.DataAnnotations.Schema;


namespace Petshop_MVC.Models
{
    // Esta classe representa um pet e corresponde à tabela "pets" no MySQL.
    [Table("pets")]
    public class Pet
    {
        // Chave primária do registro; o banco gera o valor automaticamente.
        [Key]
        public int Id { get; set; }

        // Dados do pet e de seu tutor, mapeados para as colunas da tabela.
        public string? Tutor { get; set; }
        public string? Nome { get; set; }
        public string? Especie { get; set; }
        public string? Raca { get; set; }

        // Data pode ficar vazia porque a coluna no banco aceita NULL.
        public DateTime? DataNascimento { get; set; }
    }
}
