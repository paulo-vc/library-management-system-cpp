#include "midia.h"

Midia::Midia() {
  nomeFilme = "";
  duracao = 0;
  nota = 0;
}

Midia::Midia(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomeFilme, int duracao, int nota) : Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU){
  this->nomeFilme = nomeFilme;
  this->duracao = duracao;
  this->nota = nota;
}

Midia::~Midia() {}

string Midia::getNomeFilme() const {
  return nomeFilme;
}

void Midia::setNomeFilme(string nomeFilme) {
  this->nomeFilme = nomeFilme;
}

int Midia::getDuracao() const {
  return duracao;
}

void Midia::setDuracao(int duracao) {
  this->duracao = duracao;
}

int Midia::getNota() const {
  return nota;
}

void Midia::setNota(int nota) {
  this->nota = nota;
}

