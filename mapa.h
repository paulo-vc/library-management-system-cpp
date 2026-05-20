#ifndef MAPA_H
#define MAPA_H

#include "item.h"

class Mapa : public Item {
public:
  Mapa();
  Mapa(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomePais, int tamanho, string cor);
  virtual ~Mapa();

  string getNomePais() const;
  void setNomePais(string nomePais);

  int getTamanho() const;
  void setTamanho(int tamanho);

  string getCor() const;
  void setCor(string cor);

protected:
  string nomePais;
  int tamanho;
  string cor;
};

#endif // MAPA_H

