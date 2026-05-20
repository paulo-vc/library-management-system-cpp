#include "livro.h"

Livro::Livro() {
  paginas = 0;
}

Livro::Livro(int Id,int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int paginas) : Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU) {
  this->paginas = paginas;
}

Livro::~Livro() {}

int Livro::getPaginas() const {
  return paginas;
}

void Livro::setPaginas(int paginas) {
  this->paginas = paginas;
}

