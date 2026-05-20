#include "tcc.h"

TCC::TCC() {
  autorTCC = "";
  nota = 0;
  tese = "";
}

TCC::TCC (int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU,string autorTCC, int nota, string tese) : Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU) {
  this->autorTCC = autorTCC;
  this->nota = nota;
  this->tese = tese;
}

TCC::~TCC() {}

string TCC::getAutorTCC() const {
  return autorTCC;
}

void TCC::setAutorTCC(string autorTCC) {
  this->autorTCC = autorTCC;
}

int TCC::getNota() const {
  return nota;
}

void TCC::setNota(int nota) {
  this->nota = nota;
}

string TCC::getTese() const {
  return tese;
}

void TCC::setTese(string tese) {
  this->tese = tese;
}

