#ifndef TCC_H
#define TCC_H

#include "item.h"

class TCC : public Item {
public:
  TCC();
  TCC (int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU,string autorTCC, int nota, string tese);
  virtual ~TCC();

  string getAutorTCC() const;
  void setAutorTCC(string autorTCC);

  int getNota() const;
  void setNota(int nota);

  string getTese() const;
  void setTese(string tese);

protected:
  string autorTCC;
  int nota;
  string tese;
};

#endif // TCC_H

