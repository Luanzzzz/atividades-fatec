using Microsoft.EntityFrameworkCore;
using Petshop_MVC.Models;

namespace Petshop_MVC.Data
{
    // Representa a sessão da aplicação com o banco de dados usando o Entity Framework Core.
    public class AppDbContext : DbContext
    {
        // Recebe as opções configuradas no Program.cs, incluindo o provedor e a conexão MySQL.
        // O DbContext base usa essas opções para acessar o banco.
        public AppDbContext(DbContextOptions<AppDbContext> options) : base(options)
        {
        }

        // Cada DbSet representa uma tabela que pode ser consultada ou alterada pelo EF Core.
        public DbSet<Cliente> Clientes { get; set; } = null!;

        // Representa a tabela de pets usada nas operações do CRUD da atividade.
        public DbSet<Pet> Pets { get; set; } = null!;
    }
}
