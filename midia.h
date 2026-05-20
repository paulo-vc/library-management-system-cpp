#ifndef MIDIA_H
#define MIDIA_H

#include "item.h"

class Midia : public Item {
public:
  Midia();
  Midia(int Id,int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomeFilme, int duracao, int nota);
  virtual ~Midia();

  string getNomeFilme() const;
  void setNomeFilme(string nomeFilme);

  int getDuracao() const;
  void setDuracao(int duracao);

  int getNota() const;
  void setNota(int nota);

protected:
  string nomeFilme;
  int duracao;
  int nota;
};

#endif // MIDIA_H


