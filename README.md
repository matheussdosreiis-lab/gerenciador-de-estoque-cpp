#  Gerenciador de Estoque em C++

Um sistema de gerenciamento de estoque de alta performance desenvolvido em C++17, utilizando tabelas hash para busca rápida e persistência de dados via arquivos CSV.

---

##  Funcionalidades

- **Cadastro de Produtos:** Adiciona novos itens garantindo chave única (ID).
- **Remoção de Produtos:** Remove itens do estoque por ID.
- **Busca Eficiente:** Consulta de produtos em tempo constante O(1) via `std::unordered_map`.
- **Listagem Formatada:** Exibição organizada do estoque no console.
- **Persistência de Dados:** Salva e carrega o estado do estoque em formato CSV.

---

## Tecnologias Utilizadas

- **Linguagem:** C++ (Padrão C++17)
- **IDE:** Visual Studio 2022
- **Estruturas de Dados:** `std::unordered_map`, `std::string`

---

## Estrutura do Projeto

```text
├── include/
│   ├── Produto.hpp
│   └── GerenciadorEstoque.hpp
├── src/
│   ├── Produto.cpp
│   └── GerenciadorEstoque.cpp
├── main.cpp
└── README.md

Como Executar
Clone o repositório ou baixe o código fonte.

Abra o arquivo de solução .sln no Visual Studio.

Compile e execute o projeto pressionando F5 ou Ctrl + F5.
