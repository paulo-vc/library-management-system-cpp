#include "periodico.h"

Periodico::Periodico() {
  periodicidade = "";
  diaDaSemana = "";
}

Periodico::Periodico(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string periodicidade, string diaDaSemana) : Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU) {
  this->periodicidade = periodicidade;
  this->diaDaSemana = diaDaSemana;
}

Periodico::~Periodico() {}

string Periodico::getPeriodicidade() const {
  return periodicidade;
}

void Periodico::setPeriodicidade(string periodicidade) {
  this->periodicidade = periodicidade;
}

string Periodico::getDiaDaSemana() const {
  return diaDaSemana;
}

void Periodico::setDiaDaSemana(string diaDaSemana) {
  this->diaDaSemana = diaDaSemana;
}

