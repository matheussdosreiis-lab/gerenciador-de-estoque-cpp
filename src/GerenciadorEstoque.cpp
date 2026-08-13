#include "GerenciadorEstoque.hpp"
#include <iostream>
#include <fstream>
#include <iomanip>
bool GerenciadorEstoque::adicionarProduto(const Produto& p) {
  //verifica se o id ja existe 
	if (produtos.find(p.getId()) != produtos.end()) {
		return false; //Id duplicado
	}
	produtos.emplace(p.getId(), p);
	return true;
}

bool GerenciadorEstoque::removerProduto(int id) {

	return produtos.erase(id) > 0; //retorna true se removeu, false se nao achou
}
Produto* GerenciadorEstoque::buscarProduto(int id) {
	auto it = produtos.find(id);
	if (it != produtos.end()) {
		return &(it->second); //retorna endereco da memoria para onde o produto esta
	}
	return nullptr;

}

void GerenciadorEstoque::listarProdutos() const {
	if (produtos.empty()) {
		std::cout << "\n[Aviso] O estoque esta vazio.\n";
		return;
	}
	std::cout << "\n" << std::left
		<< std::setw(10) << "ID"
		<< std::setw(20) << "Nome"
		<< std::setw(10) << "Qtd"
		<< std::setw(15) << "Preco (R$)" << "\n";
	std::cout << std::string(60, '-') << "\n";

	//loop moderno c++17 (Structured Binding)
	for (const auto& [id, prod] : produtos) {
		std::cout << std::left
			<< std::setw(10) << prod.getId()
			<< std::setw(20) << prod.getNome()
			<< std::setw(10) << prod.getQuantidade()
			<< std::setw(15) << std::fixed << std::setprecision(2) << std::setw(10) << prod.getPreco() << "\n";

	}
}

bool GerenciadorEstoque::salvarEmArquivo(const std::string& caminho) const {
	std::ofstream arquivo(caminho);
	if (!arquivo.is_open()) return false; 
	
	for (const auto& [id, prod] : produtos) {
		arquivo << prod.paraCSV() << "\n";
	}
	return true;
}
bool GerenciadorEstoque::carregarDeArquivo(const std::string& caminho) {
	std::ifstream arquivo(caminho);
	if (!arquivo.is_open()) return false;

	produtos.clear();
	std::string linha;
	while (std::getline(arquivo, linha)) {
		if (!linha.empty()) {
			Produto p = Produto::doCSV(linha);
			produtos.emplace(p.getId(), p);
		}
	
	}


}
	

