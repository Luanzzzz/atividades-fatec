using Microsoft.AspNetCore.Mvc;
using Microsoft.EntityFrameworkCore;
using Petshop_MVC.Data;
using Petshop_MVC.Models;

namespace Petshop_MVC.Controllers
{
    public class PetController : Controller
    {
        // Guarda o contexto que permite consultar e alterar os dados no banco.
        private readonly AppDbContext _context;

        // O ASP.NET Core fornece o AppDbContext registrado no Program.cs.
        public PetController(AppDbContext context)
        {
            _context = context;
        }

        // Busca os pets no banco e envia a lista para Views/Pet/Index.cshtml.
        public async Task<IActionResult> Index()
        {
            var pets = await _context.Pets.ToListAsync();
            return View(pets);
        }

        // GET: exibe o formulário vazio de cadastro.
        [HttpGet]
        public IActionResult Create()
        {
            return View();
        }

        // POST: recebe os dados do formulário e tenta salvar o novo pet.
        [HttpPost]
        [ValidateAntiForgeryToken]
        public async Task<IActionResult> Create(Pet pet)
        {
            if (ModelState.IsValid)
            {
                _context.Pets.Add(pet);
                await _context.SaveChangesAsync();
                return RedirectToAction(nameof(Index));
            }

            // Se os dados forem inválidos, devolve o formulário com os valores informados.
            return View(pet);
        }

        // GET: busca o pet pelo Id e exibe seus dados para edição.
        [HttpGet]
        public async Task<IActionResult> Edit(int? id)
        {
            if (id == null)
            {
                return NotFound();
            }

            var pet = await _context.Pets.FindAsync(id);

            if (pet == null)
            {
                return NotFound();
            }

            return View(pet);
        }

        // POST: recebe os dados alterados e os salva.
        [HttpPost]
        [ValidateAntiForgeryToken]
        public async Task<IActionResult> Edit(int id, Pet pet)
        {
            if (id != pet.Id)
            {
                return NotFound();
            }

            if (ModelState.IsValid)
            {
                _context.Pets.Update(pet);
                await _context.SaveChangesAsync();
                return RedirectToAction(nameof(Index));
            }

            return View(pet);
        }

        // GET: carrega o pet para confirmar a exclusão.
        [HttpGet]
        public async Task<IActionResult> Delete(int? id)
        {
            if (id == null)
            {
                return NotFound();
            }

            var pet = await _context.Pets.FindAsync(id);

            if (pet == null)
            {
                return NotFound();
            }

            return View(pet);
        }

        // POST: remove do banco o pet cuja exclusão foi confirmada.
        [HttpPost]
        [ValidateAntiForgeryToken]
        public async Task<IActionResult> DeleteConfirmed(int id)
        {
            var pet = await _context.Pets.FindAsync(id);

            if (pet == null)
            {
                return NotFound();
            }

            _context.Pets.Remove(pet);
            await _context.SaveChangesAsync();
            return RedirectToAction(nameof(Index));
        }
    }
}
