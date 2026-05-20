#include "item.h"

Item::Item() {
  Id = 0;
  Emp = 0;
  titulo = "";
  edicao = "";
  cidade = "";
  editora = "";
  ano = "";
  autor = "";
  isbn = "";
  assunto = "";
  palavraChave1 = "";
  palavraChave2 = "";
  tituloCDU = "";
}

Item::Item(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU) {
  this->Id = Id;
  this->Emp = Emp;
  this->titulo = titulo;
  this->edicao = edicao;
  this->cidade = cidade;
  this->editora = editora;
  this->ano = ano;
  this->autor = autor;
  this->isbn = isbn;
  this->assunto = assunto;
  this->palavraChave1 = palavraChave1;
  this->palavraChave2 = palavraChave2;
  this->tituloCDU = tituloCDU;
}

Item::~Item() {}

int Item::getId() const {
  return Id;
}

void Item::setId(int Id) {
  this->Id = Id;
}

int Item::getEmp() const {
  return Emp;
}

void Item::setEmp(int Emp) {
  this->Emp = Emp;
}

string Item::getTitulo() const {
  return titulo;
}

void Item::setTitulo(string titulo) {
  this->titulo = titulo;
}

string Item::getEdicao() const {
  return edicao;
}

void Item::setEdicao(string edicao) {
  this->edicao = edicao;
}

string Item::getCidade() const {
  return cidade;
}

void Item::setCidade(string cidade) {
  this->cidade = cidade;
}

string Item::getEditora() const {
  return editora;
}

void Item::setEditora(string editora) {
  this->editora = editora;
}

string Item::getAno() const {
  return ano;
}

void Item::setAno(string ano) {
  this->ano = ano;
}

string Item::getAutor() const {
  return autor;
}

void Item::setAutor(string autor) {
  this->autor = autor;
}

string Item::getISBN() const {
  return isbn;
}

void Item::setISBN(string isbn) {
  this->isbn = isbn;
}

string Item::getAssunto() const {
  return assunto;
}

void Item::setAssunto(string assunto) {
    this->assunto = assunto;
}
string Item::getPalavraChave1() const {
  return palavraChave1;
}

void Item::setPalavraChave1(string palavraChave1) {
  this->palavraChave1 = palavraChave1;
}

string Item::getPalavraChave2() const {
  return palavraChave2;
}

void Item::setPalavraChave2(string palavraChave2) {
  this->palavraChave2 = palavraChave2;
}

string Item::getTituloCDU() const {
  return tituloCDU;
}

void Item::setTituloCDU(string tituloCDU) {
  this->tituloCDU = tituloCDU;
}

bool Item::contem(string termoDePesquisa) {
  return titulo.find(termoDePesquisa) != string::npos ||
         autor.find(termoDePesquisa) != string::npos ||
         assunto.find(termoDePesquisa) != string::npos ||
         palavraChave1.find(termoDePesquisa) != string::npos ||
		 palavraChave2.find(termoDePesquisa) != string::npos;
}

string Item::getFichaCatalografica() {
  return "------------------------------------------------------------------------------\n"+
         autor + "\n\n" +
  		 titulo + " - " + edicao + " - " + cidade + " : " + editora + " , " + ano + " . \n\n"
         "ISBN: " + isbn + "\n\n" +
         "1. " + assunto + " I." + palavraChave1 +  ". " + " II." + palavraChave2 +  ". "  + " III." + titulo + "\n\n" +
         "\t\t\t\t\t\t\tCDU: " + tituloCDU + "\n" + 
         "------------------------------------------------------------------------------\n";
}




