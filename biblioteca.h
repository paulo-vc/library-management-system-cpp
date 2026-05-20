#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include <vector>
#include "item.h"
#include "livro.h"
#include "periodico.h"
#include "tcc.h"
#include "midia.h"
#include "cartaz.h"
#include "mapa.h"
#include "relatorio.h"

class Biblioteca {
public:
  Biblioteca();
  ~Biblioteca();

  void criarItemLivro(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU,  int paginas);
  void criarItemPeriodico(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string periodicidade, string diaDaSemana);
  void criarItemTcc(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU,string autorTCC, int nota, string tese);
  void criarItemMidia(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomeFilme, int duracao, int nota);
  void criarItemCartaz(int Id ,int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string tema, string nomeEmpresa, string projeto);
  void criarItemMapa(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomePais, int tamanho, string cor);
  void criarItemRelatorio(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int numeroPessoas, string email, string nome, int idade);
  void pesquisar(string termoDePesquisa); // função de buscar ficha catalografica
  void imprimir(string termoDePesquisa); // função de buscar dados de um item
  void imprimirTodos(); // função de imprimir todos os itens
  void devolver(int Id); // devolver item
  void emprestar(int Id); //pegar item emprestado
  void deletar(int Id); // deletar item
protected:
  vector<Item*> itens; // declaração do array de itens
};

#endif // BIBLIOTECA_H

