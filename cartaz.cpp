#include "cartaz.h"

Cartaz::Cartaz() {
  tema = "";
  nomeEmpresa = "";
  projeto = "";
}

Cartaz::Cartaz(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string tema, string nomeEmpresa, string projeto): Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU){
	this->tema = tema;
    this->nomeEmpresa = nomeEmpresa;
    this->projeto = projeto;
}

Cartaz::~Cartaz() {
}

string Cartaz::getTema() const {
  return tema;
}

void Cartaz::setTema(string tema) {
  this->tema = tema;
}

string Cartaz::getNomeEmpresa() const {
  return nomeEmpresa;
}

void Cartaz::setNomeEmpresa(string nomeEmpresa) {
  this->nomeEmpresa = nomeEmpresa;
}

string Cartaz::getProjeto() const {
  return projeto;
}

void Cartaz::setProjeto(string projeto) {
  this->projeto = projeto;
}

