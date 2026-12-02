using Microsoft.EntityFrameworkCore;
using Petshop_MVC.Data;

var builder = WebApplication.CreateBuilder(args);

// Registra os recursos necessários para localizar e renderizar as Views dos Controllers.
builder.Services.AddControllersWithViews();

// Lê do appsettings.json a conexão chamada "MySqlConnection".
// Se ela não existir, interrompe a inicialização com uma mensagem clara.
var connectionString = builder.Configuration.GetConnectionString("MySqlConnection")
    ?? throw new InvalidOperationException("A conexão MySqlConnection não foi configurada.");

// Registra o AppDbContext na injeção de dependência para que os Controllers possam recebê-lo.
// O Pomelo conecta ao MySQL e detecta a versão do servidor usando a string de conexão.
builder.Services.AddDbContext<AppDbContext>(options =>
    options.UseMySql(connectionString, ServerVersion.AutoDetect(connectionString)));

var app = builder.Build();

// Em produção, encaminha erros para a página apropriada e ativa HSTS.
if (!app.Environment.IsDevelopment())
{
    app.UseExceptionHandler("/Home/Error");
    app.UseHsts();
}

// Redireciona para HTTPS e disponibiliza arquivos estáticos, como CSS e JavaScript.
app.UseHttpsRedirection();
app.UseStaticFiles();

// Habilita o roteamento e a verificação de autorização da aplicação.
app.UseRouting();
app.UseAuthorization();

// Define a rota padrão: acessos sem Controller explícito vão para Home/Index.
app.MapControllerRoute(
    name: "default",
    pattern: "{controller=Home}/{action=Index}/{id?}");

// Inicia a aplicação web.
app.Run();
