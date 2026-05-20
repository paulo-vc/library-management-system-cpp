#ifndef ITEM_H
#define ITEM_H

#include <iostream>
#include <string>

using namespace std;

class Item {
public:
  Item();
  Item(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU);
  virtual ~Item();

  int getId() const;
  void setId(int Id);	

  int getEmp() const;
  void setEmp(int Emp);

  string getTitulo() const;
  void setTitulo(string titulo);

  string getEdicao() const;
  void setEdicao(string edicao);

  string getCidade() const;
  void setCidade(string cidade);

  string getEditora() const;
  void setEditora(string editora);

  string getAno() const;
  void setAno(string ano);

  string getAutor() const;
  void setAutor(string autor);

  string getISBN() const;
  void setISBN(string isbn);

  string getAssunto() const;
  void setAssunto(string assunto);

  string getPalavraChave1() const;
  void setPalavraChave1(string palavraChave1);
  
  string getPalavraChave2() const;
  void setPalavraChave2(string palavraChave2);

  string getTituloCDU() const;
  void setTituloCDU(string tituloCDU);
  
  
  bool contem(string termoDePesquisa);
  string getFichaCatalografica();

protected:
  int Id;
  int Emp;
  string titulo;
  string edicao;
  string cidade;
  string editora;
  string ano;
  string autor;
  string isbn;
  string assunto;
  string palavraChave1;
  string palavraChave2;
  string tituloCDU;
};

#endif // ITEM_H

