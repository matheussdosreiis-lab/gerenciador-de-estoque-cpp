#include "Produto.hpp"
#include <sstream>

//construtor usando lista de inicializacao
Produto::Produto(int id, std::string nome, int quantidade, double preco)
	: id(id), nome(nome), quantidade(quantidade), preco(preco) {
}

//implementa getters
int Produto::getId() const { return id; }
std::string Produto::getNome() const { return nome; }
int Produto::getQuantidade() const { return quantidade; }
double Produto::getPreco() const { return preco; }

//implementa Setters
void Produto::setQuantidade(int novaQtd) { quantidade = novaQtd; }
void Produto::setPreco(double novoPreco) { preco = novoPreco; }

//Converte o produto em uma linha separada por ";" - "id1,nmMonster,10,12.50"
std::string Produto::paraCSV() const {
	return std::to_string(id) + ";" + nome + ";" + std::to_string(quantidade) + ";" + std::to_string(preco);
}

//pega uma linha separada "id,nm,qtd,prc" e reconstroi o objeto Produto
Produto Produto::doCSV(const std::string& linha) {

	std::stringstream ss(linha);
	std::string item;

	int id, quantidade;
	std::string nome;
	double preco;

	std::getline(ss, item, ';'); id = std::stoi(item);
	std::getline(ss, nome, ';');
	std::getline(ss, item, ';'); quantidade = std::stoi(item);
	std::getline(ss, item, ';'); preco = std::stod(item);

	return Produto(id, nome, quantidade, preco);


}
