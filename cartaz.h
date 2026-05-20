#ifndef CARTAZ_H
#define CARTAZ_H

#include "item.h"

class Cartaz : public Item {
public:
  Cartaz();
  Cartaz(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string tema, string nomeEmpresa, string projeto);
  virtual ~Cartaz();

  string getTema() const;
  void setTema(string tema);

  string getNomeEmpresa() const;
  void setNomeEmpresa(string nomeEmpresa);

  string getProjeto() const;
  void setProjeto(string projeto);

protected:
  string tema;
  string nomeEmpresa;
  string projeto;
};

#endif // CARTAZ_H

