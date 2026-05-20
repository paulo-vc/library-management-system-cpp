/*
Caio Corrêa Castro
Felipe Silva Nunes
Paulo Vinicius Ruffini Azevedo
João Pedro Maciel Horta
*/
#include <iostream>
#include <string>
#include <cstdlib>
#include <time.h>
#include "biblioteca.h"
#include <locale.h>

using namespace std;

int main (){

    setlocale(LC_ALL, "Portuguese");
  
	// Classe de controle
	
	Biblioteca biblioteca;
	
	// Componentes gerais de todos os itens
	
	int Estado = 0, id = 0;  // estado 0 = disponivel -- estado 1 = emprestado
	string nome="", edicao = "", cidade = "", editora = "", autor = "", isbn = "", genero = "", palavrachv1 = "", palavrachv2 = "", cdu = "" ,ano = "";
	
		
	// Componentes Livro
	
	int paginas = 0;
	
	// Componentes Periodico
		
	string periodicidade = "", diaDaSemana = "";
		
	// Componentes TCC
	
	int nota = 0;
	string autorTCC = "", tese = "";
		
	// Componentes Midia
	
	int duracao = 0, notaM = 0;
	string nomeFilme = "";
		
	// Componentes Cartaz
	
	string tema = "", nomeEmpresa = "", projeto = "";	
		
	// Componentes Mapa
	
	int tamanho = 0;
	string nomePais = "", cor = "";
		
	// Componentes Relatorio	
	
	int numeroPessoas = 0, idade = 0;
	string email = "", nomeR = "";
	
	// Variavel para pesquisar
	
	string pesquisa="";
  
	/*
	--------------------------------------------------------------------------------------------------------------------------------------------------------------------------
	Criando itens
	
	biblioteca.criarItemLivro(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, paginas);
	biblioteca.criarItemPeriodico(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, periodicidade, diaDaSemana);
	biblioteca.criarItemTcc(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, autorTCC, nota, tese);
	biblioteca.criarItemMidia(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, nomeFilme, duracao, notaM);
	biblioteca.criarItemCartaz(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, tema, nomeEmpresa, projeto);
	biblioteca.criarItemMapa(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, nomePais, tamanho, cor);
	biblioteca.criarItemRelatorio(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, numeroPessoas, email, nomeR, idade);
	--------------------------------------------------------------------------------------------------------------------------------------------------------------------------
	função de impressão ficha catalagrafica
	
	biblioteca.pesquisar(pesquisa);
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
    função para devolver item
    
    biblioteca.devolver(Id);
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
    função para pegar emprestado
    
    biblioteca.emprestar(Id);
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
    função para deletar item
    
	biblioteca.deletar(Id);
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
	imprime item especifico  
	
    biblioteca.imprimir(pesquisa);
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
	imprime todos os items
	
    biblioteca.imprimirTodos();
    --------------------------------------------------------------------------------------------------------------------------------------------------------------------------
    */
    
    int Menu = 0, item = 0;
    
    cout<<"|-------------|SEJA BEM VINDO|-------------|\a\n\n\n\n\n\n";
    system("PAUSE");
    do{
    	system("cls");
    	cout<<"|-------------|MENU DA BIBLIOTECA|-------------| "<<endl<<endl;
    	cout<<"1. \t Adicionar novo item"<<endl;
    	cout<<"2. \t Listar todos itens"<<endl;
    	cout<<"3. \t Pesquisa item"<<endl;
    	cout<<"4. \t Imprimir ficha catalografica"<<endl;
    	cout<<"5. \t Realizar emprestimo de item"<<endl;
    	cout<<"6. \t Realizar devolução de item"<<endl;
    	cout<<"7. \t Remover item"<<endl;
    	cout<<"0. \t Sair"<<endl;
    	
		cin>> Menu;
	
		switch(Menu){
			case 1:
				do{
				nome="", edicao = "", cidade = "", editora = "", autor = "", isbn = "", genero = "", palavrachv1 = "", palavrachv2 = "", cdu = "" ,ano = "";
				paginas = 0;
				periodicidade = "", diaDaSemana = "";
				nota = 0;
				autorTCC = "", tese = "";
				duracao = 0, notaM = 0;
				nomeFilme = "";
				tema = "", nomeEmpresa = "", projeto = "";	
				tamanho = 0;
				nomePais = "", cor = "";
				numeroPessoas = 0, idade = 0;
				email = "", nomeR = "";
				pesquisa="";
				system("cls");
		    	cout<<"|-------------|INCLUSAO DE ITENS|-------------| "<<endl<<endl;
		    	cout<<"1. \t Adicionar novo livro"<<endl;
		    	cout<<"2. \t Adicionar novo periodico"<<endl;
		    	cout<<"3. \t Adicionar novo tcc"<<endl;
		    	cout<<"4. \t Adicionar nova midia"<<endl;
		    	cout<<"5. \t Adicionar novo cartaz"<<endl;
		    	cout<<"6. \t Adicionar novo mapa"<<endl;
		    	cout<<"7. \t Adicionar novo relatorio"<<endl;
		    	cout<<"0. \t Voltar"<<endl;
		    	
				cin>> item;
				switch(item){
					case 1:			
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite o numero de paginas:  ";
						cin>>paginas;
						biblioteca.criarItemLivro(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, paginas);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 2:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite a periodicidade:  ";
						getline (cin, periodicidade);
						fflush(stdin);
						cout<<"Digite o dia da semana:  ";
						getline (cin, diaDaSemana);
						biblioteca.criarItemPeriodico(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, periodicidade, diaDaSemana);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 3:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite a nota:  ";
						cin>>nota;
						fflush(stdin);
						cout<<"Digite o autor do TCC:  ";
						getline (cin, autorTCC);
						fflush(stdin);
						cout<<"Digite a tese:  ";
						getline (cin, tese);
						biblioteca.criarItemTcc(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, autorTCC, nota, tese);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 4:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite o nome da midia:  ";
						getline (cin, nomeFilme);
						fflush(stdin);
						cout<<"Digite a duração da midia:  ";
						cin>>duracao;
						fflush(stdin);
						cout<<"Digite a nota da midia:  ";
						cin>>notaM;
						biblioteca.criarItemMidia(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, nomeFilme, duracao, notaM);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 5:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite o tema do cartaz:  ";
						getline (cin, tema);
						fflush(stdin);
						cout<<"Digite o nome da empresa:  ";
						getline (cin, nomeEmpresa);
						fflush(stdin);
						cout<<"Digite o nome do projeto:  ";
						getline (cin, projeto);
						biblioteca.criarItemCartaz(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, tema, nomeEmpresa, projeto);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 6:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite o tamanho do mapa:  ";
						cin>>tamanho;
						fflush(stdin);
						cout<<"Digite o nome do local:  ";
						getline (cin, nomePais);
						fflush(stdin);
						cout<<"Digite a cor do mapa:  ";
						getline (cin, cor);
						biblioteca.criarItemMapa(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, nomePais, tamanho, cor);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 7:
						//variaveis genericas
						fflush(stdin);
						cout<<"Digite o nome: ";
						getline (cin, nome);
						fflush(stdin);
						cout<<"Digite a edição:  ";
						getline (cin, edicao);
						fflush(stdin);
						cout<<"Digite a cidade:  ";
						getline (cin, cidade);
						fflush(stdin);
						cout<<"Digite a editora:  ";
						getline (cin, editora);
						fflush(stdin);
						cout<<"Digite o autor:  ";
						getline (cin, autor);
						fflush(stdin);
						cout<<"Digite o ISBN:  ";
						getline (cin, isbn);
						fflush(stdin);
						cout<<"Digite o genero:  ";
						getline (cin, genero);
						fflush(stdin);
						cout<<"Digite a palavra chave 1:  ";
						getline (cin, palavrachv1);
						fflush(stdin);
						cout<<"Digite a palavra chave 2:  ";
						getline (cin, palavrachv2);
						fflush(stdin);
						cout<<"Digite o CDU:  ";
						getline (cin, cdu);
						fflush(stdin);
						cout<<"Digite o ano:  ";
						getline (cin, ano);
						fflush(stdin);
						cout<<"Digite o numero de pessoas:  ";
						cin>>numeroPessoas;
						fflush(stdin);
						cout<<"Digite a idade:  ";
						cin>>idade;
						cout<<"Digite o email:  ";
						getline (cin, email);
						fflush(stdin);
						cout<<"Digite o nome da pessoa:  ";
						getline (cin, nomeR);
						biblioteca.criarItemRelatorio(id, Estado, nome, edicao, cidade, editora, ano, autor, isbn, genero, palavrachv1, palavrachv2, cdu, numeroPessoas, email, nomeR, idade);
						cout<<"Item adicionado!"<<endl;
						id++; // adiciona mais 1 ao id
						system("PAUSE");
					break;
						
					case 0:
					break;
					default:
						cout<<"Opção invalida, favor selecionar as disponiveis no menu de itens!"<<endl;
						system("PAUSE");
					break;
					}
				}while(item != 0);
			break;
			
			case 2:
				cout<<"Todos itens estão abaixo:"<<endl<<endl;
				biblioteca.imprimirTodos();
				system("PAUSE");
			break;
			
			case 3:
				cout<<"Digite o termo que deseja pesquisar:"<<endl<<endl;
				fflush(stdin);
				getline (cin, pesquisa);
				biblioteca.imprimir(pesquisa);
				system("PAUSE");
			break;
			
			case 4:
				cout<<"Digite o termo que deseja pesquisar:"<<endl<<endl;
				fflush(stdin);
				getline (cin, pesquisa);
				biblioteca.pesquisar(pesquisa);
				system("PAUSE");
			break;
			
			case 5:
				cout<<"Digite o ID do item que deseja pegar emprestado:"<<endl<<endl;
				cin>>id;
				biblioteca.emprestar(id);
				system("PAUSE");
			break;
			
			case 6:
				cout<<"Digite o ID do item que deseja devolver:"<<endl<<endl;
				cin>>id;
				biblioteca.devolver(id);
				system("PAUSE");
			break;
			
			case 7:
				cout<<"Digite o ID do item que deseja deletar:"<<endl<<endl;
				cin>>id;
				biblioteca.deletar(id);
				system("PAUSE");
			break;
			
			case 0:
			break;
			default:
				cout<<"Opção invalida, favor selecionar as disponiveis no menu!"<<endl;
				system("PAUSE");
			break;
		}
	
	}while(Menu != 0);
	
    cout<<"|----------------|FINALIZANDO|-----------------|\a\n\n\n\n\n\n";
    system("PAUSE");

	return 0;
}
