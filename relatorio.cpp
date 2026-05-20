#include "relatorio.h"

Relatorio::Relatorio() {
  numeroPessoas = 0;
  email = "";
  nome = "";
  idade = 0;
}

Relatorio::Relatorio (int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int numeroPessoas, string email, string nome, int idade): Item(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU) {
  this->numeroPessoas = numeroPessoas;
  this->email = email;
  this->nome = nome;
  this->idade = idade;
}

Relatorio::~Relatorio() {}

int Relatorio::getNumeroPessoas() const {
  return numeroPessoas;
}

void Relatorio::setNumeroPessoas(int numeroPessoas) {
  this->numeroPessoas = numeroPessoas;
}

string Relatorio::getEmail() const {
  return email;
}

void Relatorio::setEmail(string email) {
  this->email = email;
}

string Relatorio::getNome() const {
  return nome;
}

void Relatorio::setNome(string nome) {
  this->nome = nome;
}

int Relatorio::getIdade() const {
  return idade;
}

void Relatorio::setIdade(int idade) {
  this->idade = idade;
}

