#include "mapa.h"

Mapa::Mapa() {
  nomePais = "";
  tamanho = 0;
  cor = "";
}

Mapa::Mapa(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomePais, int tamanho, string cor): Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU){
  this->nomePais = nomePais;
  this->tamanho = tamanho;
  this->cor = cor;
}

Mapa::~Mapa() {}

string Mapa::getNomePais() const {
  return nomePais;
}

void Mapa::setNomePais(string nomePais) {
  this->nomePais = nomePais;
}

int Mapa::getTamanho() const {
  return tamanho;
}

void Mapa::setTamanho(int tamanho) {
  this->tamanho = tamanho;
}

string Mapa::getCor() const {
  return cor;
}

void Mapa::setCor(string cor) {
  this->cor = cor;
}

