#ifndef GERENCIADOR_ESTOQUE_HPP
#define GERENCIADOR_ESTOQUE_HPP	


#include "Produto.hpp"
#include <unordered_map>
#include <string>

class GerenciadorEstoque {
private:
	//tabela hash (id>Produto) para buscas 0(1) - ultra rapidas
	std::unordered_map<int, Produto> produtos;

public:	
	bool adicionarProduto(const Produto& p);
	bool removerProduto(int id);
	Produto* buscarProduto(int id);
	void listarProdutos() const;

	//Gerenciar arquivos 
	bool salvarEmArquivo(const std::string& caminho) const;
	bool carregarDeArquivo(const std::string& caminho);
};

#endif