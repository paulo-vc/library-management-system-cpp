#ifndef RELATORIO_H
#define RELATORIO_H

#include "item.h"

class Relatorio : public Item {
public:
  Relatorio();
  Relatorio(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int numeroPessoas, string email, string nome, int idade);
  virtual ~Relatorio();

  int getNumeroPessoas() const;
  void setNumeroPessoas(int numeroPessoas);

  string getEmail() const;
  void setEmail(string email);

  string getNome() const;
  void setNome(string nome);

  int getIdade() const;
  void setIdade(int idade);

protected:
  int numeroPessoas;
  string email;
  string nome;
  int idade;
};

#endif // RELATORIO_H

