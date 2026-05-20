#include "biblioteca.h"

Biblioteca::Biblioteca() {
}

Biblioteca::~Biblioteca() {
  for (size_t i = itens.size() - 1; i >= 0; --i) {
    delete itens[i];
  }
}

void Biblioteca::criarItemLivro(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int paginas) {
  Item* item = new Livro(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, paginas);
  itens.push_back(item);
}

void Biblioteca::criarItemPeriodico(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string periodicidade, string diaDaSemana) {
  Item* item = new Periodico(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, periodicidade, diaDaSemana);
  itens.push_back(item);
}

void Biblioteca::criarItemTcc(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU,string autorTCC, int nota, string tese) {
  Item* item = new TCC(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, autorTCC, nota, tese);
  itens.push_back(item);
}

void Biblioteca::criarItemMidia(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomeFilme, int duracao, int nota) {
  Item* item = new Midia(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, nomeFilme, duracao, nota);
  itens.push_back(item);
}

void Biblioteca::criarItemCartaz(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string tema, string nomeEmpresa, string projeto) {
  Item* item = new Cartaz(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU,tema, nomeEmpresa, projeto);
  itens.push_back(item);
}

void Biblioteca::criarItemMapa(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, string nomePais, int tamanho, string cor) {
  Item* item = new Mapa(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, nomePais, tamanho, cor);
  itens.push_back(item);
}

void Biblioteca::criarItemRelatorio(int Id, int Emp, string titulo, string edicao, string cidade, string editora, string ano, string autor, string isbn, string assunto, string palavraChave1, string palavraChave2, string tituloCDU, int numeroPessoas, string email, string nome, int idade) {
  Item* item = new Relatorio(Id, Emp, titulo, edicao, cidade, editora, ano, autor, isbn, assunto, palavraChave1, palavraChave2, tituloCDU, numeroPessoas, email, nome, idade);
  itens.push_back(item);
}


void Biblioteca::deletar(int Id) {
    for (vector<Item*>::iterator it = itens.begin(); it != itens.end(); ++it) {
        Item* item = *it;
        if (item->getId() == Id) {
            delete item;
            it = itens.erase(it);
            --it;
            cout <<"Produto deletado com sucesso!"<<endl;
        }
    }
}



void Biblioteca::devolver(int Id) {
  for (size_t i = 0; i < itens.size(); ++i) {		
    Item* item = itens[i];
    	if (item-> getId() == Id && item -> getEmp() == 1){
    		item -> setEmp(0);
    		cout <<"Produto devolvido com sucesso!"<<endl;
		}
		else if(item-> getId() == Id && item -> getEmp() == 0){
			cout << "Produto já foi devolvido!";
		}
	}
}

void Biblioteca::emprestar(int Id) {
  for (size_t i = 0; i < itens.size(); ++i) {		
    Item* item = itens[i];
    	if (item-> getId() == Id && item -> getEmp() == 0){
    		item -> setEmp(1);
    		cout <<"Produto selecionado com sucesso!"<<endl;
		}
		else if(item-> getId() == Id && item -> getEmp() == 1){
			cout << "Produto já foi emprestado!";
		}
	}
}

void Biblioteca::pesquisar(string termoDePesquisa) { // pesquisa a ficha
  for (size_t i = 0; i < itens.size(); ++i) {
    Item* item = itens[i];
    if (item->contem(termoDePesquisa) && item -> getEmp() == 0) {
      cout<<"Ficha selecionada abaixo:"<<endl<<endl;
	  cout<< "Produto se encontra disponivel!"<<endl;
      cout << item->getFichaCatalografica() << endl;
    }
    if (item->contem(termoDePesquisa) && item -> getEmp() == 1) {
    	cout<<"Ficha selecionada abaixo:"<<endl<<endl;
    	cout<<"Produto se encontra Emprestado!"<<endl;
		cout << item->getFichaCatalografica() << endl;
	}
  }
}

void Biblioteca::imprimir(string termoDePesquisa) {
  for (size_t i = 0; i < itens.size(); ++i) {		
    Item* item = itens[i];
    	if (item-> contem(termoDePesquisa) && item -> getEmp() == 0){
    		cout <<"Item selecionado abaixo:"<<endl<<endl;
    		cout << "Produto já disponivel"<<endl;
			cout <<"ID:" << item->getId() << endl;
			cout <<"TITULO:" << item->getTitulo() << endl;
			cout <<"EDICAO:" << item->getEdicao() << endl;
			cout <<"CIDADE:" << item->getCidade() << endl;
			cout <<"EDITORA:" << item->getEditora() << endl;
			cout <<"ANO:" << item->getAno() << endl;
			cout <<"AUTOR:" << item->getAutor() << endl;
			cout <<"ISBN:" << item->getISBN() << endl;
			cout <<"ASSUNTO:" << item->getAssunto() << endl;
			cout <<"PALAVRA CHAVE 1:" << item->getPalavraChave1() << endl;
			cout <<"PALAVRA CHAVE 2:" << item->getPalavraChave2() << endl;
			cout <<"CDU:" << item->getTituloCDU() << endl<< endl;
		}
		else if(item-> contem(termoDePesquisa) && item -> getEmp() == 1){
			cout <<"Item selecionado abaixo:"<<endl<<endl;
			cout << "Produto já foi emprestado"<<endl;
			cout <<"ID:" << item->getId() << endl;
			cout <<"TITULO:" << item->getTitulo() << endl;
			cout <<"EDICAO:" << item->getEdicao() << endl;
			cout <<"CIDADE:" << item->getCidade() << endl;
			cout <<"EDITORA:" << item->getEditora() << endl;
			cout <<"ANO:" << item->getAno() << endl;
			cout <<"AUTOR:" << item->getAutor() << endl;
			cout <<"ISBN:" << item->getISBN() << endl;
			cout <<"ASSUNTO:" << item->getAssunto() << endl;
			cout <<"PALAVRA CHAVE 1:" << item->getPalavraChave1() << endl;
			cout <<"PALAVRA CHAVE 2:" << item->getPalavraChave2() << endl;
			cout <<"CDU:" << item->getTituloCDU() << endl<< endl;
		}
	}
}

void Biblioteca::imprimirTodos() {
  for (size_t i = 0; i < itens.size(); ++i) {
  	 Item* item = itens[i];
  		if (item -> getEmp() == 0){
    		cout << "Produto disponivel"<<endl;
			cout <<"ID:" << item->getId() << endl;
			cout <<"TITULO:" << item->getTitulo() << endl;
			cout <<"EDICAO:" << item->getEdicao() << endl;
			cout <<"CIDADE:" << item->getCidade() << endl;
			cout <<"EDITORA:" << item->getEditora() << endl;
			cout <<"ANO:" << item->getAno() << endl;
			cout <<"AUTOR:" << item->getAutor() << endl;
			cout <<"ISBN:" << item->getISBN() << endl;
			cout <<"ASSUNTO:" << item->getAssunto() << endl;
			cout <<"PALAVRA CHAVE 1:" << item->getPalavraChave1() << endl;
			cout <<"PALAVRA CHAVE 2:" << item->getPalavraChave2() << endl;
			cout <<"CDU:" << item->getTituloCDU() << endl<< endl;
		}
		else if(item -> getEmp() == 1){
			cout << "Produto emprestado"<<endl;
			cout <<"ID:" << item->getId() << endl;
			cout <<"TITULO:" << item->getTitulo() << endl;
			cout <<"EDICAO:" << item->getEdicao() << endl;
			cout <<"CIDADE:" << item->getCidade() << endl;
			cout <<"EDITORA:" << item->getEditora() << endl;
			cout <<"ANO:" << item->getAno() << endl;
			cout <<"AUTOR:" << item->getAutor() << endl;
			cout <<"ISBN:" << item->getISBN() << endl;
			cout <<"ASSUNTO:" << item->getAssunto() << endl;
			cout <<"PALAVRA CHAVE 1:" << item->getPalavraChave1() << endl;
			cout <<"PALAVRA CHAVE 2:" << item->getPalavraChave2() << endl;
			cout <<"CDU:" << item->getTituloCDU() << endl<< endl;
		}
	}
}
