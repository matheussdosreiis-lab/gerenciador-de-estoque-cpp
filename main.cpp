#include <iostream>	
#include <limits>
#include "GerenciadorEstoque.hpp"

void exibirMenu() {
	std::cout << "\n========================================\n";
	std::cout << "    SISTEMA DE GESTAO DE ESTOQUE    \n";
	std::cout << "=======================================\n";
	std::cout << "1. Adicionar Produto\n";
	std::cout << "2. Listar Todos os Produtos\n";
	std::cout << "3. Buscar Produto por ID\n";
	std::cout << "4. Remover Porduto  \n";
	std::cout << "5. Salvar e Sair\n";
	std::cout << "Escolha uma Opcao: ";

}
int main() {
	GerenciadorEstoque estoque;
	const std::string arquivoDados = "estoque.csv";

	//tenta carregar os dados salvos previamente
	if (estoque.carregarDeArquivo(arquivoDados)) {
		std::cout << "[Info] Dados carregados do arquivo " << arquivoDados << "com sucesso!\n";
	}
	
	int opcao = 0;
	while (opcao != 5){
		exibirMenu();

		if (!(std::cin >> opcao)) {
			std::cout << "[Erro] Entrada invalida. Digite um numero.\n";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			continue;
		}

		switch (opcao) {
		case 1: {
			int id, qtd;
			std::string nome;
			double preco;

			std::cout << "\n--- Adcionar Produto ---\n";
			std::cout << "ID (numero): "; std::cin >> id;
			std::cout << "Nome: ";
			std::cin.ignore(); //limpa o buffer do teclado
			std::getline(std::cin, nome);
			std::cout << "Quantidade: "; std::cin >> qtd;
			std::cout << "Preco: "; std::cin >> preco;

			if (estoque.adicionarProduto(Produto(id, nome, qtd, preco))) {

			}
			else {
				std::cout << "[Erro] Ja existe um produto com o ID " << id << ".\n";
			}
			break;
		}
	     
		case 2: {
		estoque.listarProdutos();
		break;
		}
		case 3: {
			int id;
			std::cout << "\nDigite o ID para buscar: "; std::cin >> id;
			Produto* p = estoque.buscarProduto(id);
			if (p) {
				std::cout << "\n[Encontrado]\n";
				std::cout << "ID: " << p->getId() << "\n"
						  << "Nome: " << p->getNome() << "\n"
						  << "Quantidade: " << p->getQuantidade() << "\n"
						  << "Preco: " << p->getPreco() << "\n";
				}
			else {
				std::cout << "[Aviso] Produto nao encontrado.\n";
			}
			break;
		}
			  case 4: {
				  int id;
				  std::cout << "\nDigite o ID para remover: "; std::cin >> id;
				  if (estoque.removerProduto(id)) {
					  std::cout << "[Sucesso] Produto removido com sucesso.\n";
				  }
				  else {
					  std::cout << "[Erro] Produto nao encontrado.\n";
				  }
				  break;
			  }
			  case 5: {
			  if (estoque.salvarEmArquivo(arquivoDados)) {
				  std::cout << "\n[Sucesso] Dados salvos em '" << arquivoDados << "'.\n";
			  }
			  else {
				  std::cout << "\n[Erro] Nao foi possivel salvar os dados. \n";
			  }
			  }
					std::cout << "Encerrando o programa...\n";
					break;

			  default: 
				  std::cout << "[Erro] opcao invalida. Tente novamente.\n";
				  break;
		}

	}
	return 0;
}
