#ifndef PRODUTO_HPP
#define PRODUTO_HPP

#include <string>

class Produto {

private: 
	int id;
	std::string nome;
	int quantidade;
	double preco;

public:
		//constructor(pegam dados para ler)
		Produto (int id, std::string nome, int quantidade, double preco);
	//getters 
	int getId() const;
	std::string getNome() const;
	int getQuantidade() const;
	double getPreco() const;

	//setters(colocam dados)
	void setQuantidade(int novaQtd);
	void setPreco(double novoPreco);

	//metodos de conversao/persistencia
	std::string paraCSV() const;
	static Produto doCSV(const std::string& linha);

};
#endif 

