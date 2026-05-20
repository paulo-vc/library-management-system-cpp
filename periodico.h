#ifndef PERIODICO_H
#define PERIODICO_H

#include "item.h"

class Periodico : public Item {
public:
  Periodico();
  Periodico(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string periodicidade, string diaDaSemana);
  virtual ~Periodico();

  string getPeriodicidade() const;
  void setPeriodicidade(string periodicidade);

  string getDiaDaSemana() const;
  void setDiaDaSemana(string diaDaSemana);

protected:
  string periodicidade;
  string diaDaSemana;
};

#endif // PERIODICO_H

