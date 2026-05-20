#ifndef LIVRO_H
#define LIVRO_H

#include "item.h"

class Livro : public Item {
public:
  Livro();
  Livro(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int paginas);
  virtual ~Livro();

  int getPaginas() const;
  void setPaginas(int paginas);

protected:
  int paginas;
};

#endif // LIVRO_H

