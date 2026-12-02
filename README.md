
# 🌳 Árvores — Estruturas de Dados II

## 🎓 Informações acadêmicas

- Instituição: Centro Universitário de João Pessoa — Unipê
- Curso: Ciência da Computação
- Disciplina: Estruturas de Dados II
- Professor: Ed
- Aluno: Fábio Valença
- Tema: Árvores
- Linguagem: C

## 📖 Sobre o projeto

Este projeto apresenta os conceitos fundamentais de
árvores em estruturas de dados, utilizando uma
Árvore Binária de Busca (BST) implementada em C.

O objetivo é demonstrar a organização hierárquica
dos dados, a utilização de ponteiros, a recursividade
e a alocação dinâmica de memória.

## ⚙️ Funcionalidades

- Criação de nós.
- Inserção de elementos.
- Busca de valores.
- Percurso em ordem crescente.
- Tratamento de valores duplicados.
- Liberação da memória alocada.

## 🌳 Estrutura da árvore

          50
         /  \
       30    70
      / \    / \
    20  40  60  80

## 📊 Complexidade

| Operação | Árvore balanceada | Pior caso |
|----------|-------------------|-----------|
| Inserção | O(log n) | O(n) |
| Busca | O(log n) | O(n) |
| Percurso em ordem | O(n) | O(n) |

## 🚀 Como compilar e executar

### Pré-requisitos

- Compilador GCC.
- Terminal ou Visual Studio Code.

### Clonar o repositório

```bash
git clone https://github.com/Fabiovalenca/Estruturas-de-dados-arvores.git
cd Estruturas-de-dados-arvores
```

### Compilar

```bash
gcc -Wall -Wextra arvore.c -o arvore.exe
```

### Executar no Windows

```powershell
.\arvore.exe
```

### Resultado esperado

```text
Percurso em ordem:
20 30 40 50 60 70 80

Busca pelo numero 60: Encontrado
Busca pelo numero 99: Nao encontrado
```

## 🎬 Vídeo explicativo

Assista ao vídeo completo do trabalho no TikTok:

[▶️ Assistir ao vídeo — Árvores em linguagem C](https://vt.tiktok.com/ZSsQd62Cg/)

## 🛠️ Tecnologias utilizadas

- Linguagem C
- GCC
- MSYS2
- Visual Studio Code
- Git e GitHub

## 👨‍💻 Autor

Fábio Valença — Ciência da Computação, Unipê.

Projeto desenvolvido para fins acadêmicos na
disciplina de Estruturas de Dados II.
