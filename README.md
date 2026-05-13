# KNN-Fruit-Classifier-C

 # 🍎 KNN Fruit Classifier in C

  Este projeto é uma implementação simplificada do algoritmo **K-Nearest Neighbors (KNN)** desenvolvida em linguagem C. O objetivo é classificar frutas com base em características físicas, simulando o funcionamento básico de um modelo
  de Machine Learning.

  ## 🚀 Como Funciona
  O programa utiliza a **Distância Euclidiana** para medir a proximidade entre uma fruta misteriosa (entrada do usuário) e um banco de dados de frutas conhecidas.

  ### Lógica implementada:
  - **Features (Características):** O modelo analisa três variáveis: Peso, Doçura e Textura.
  - **K-Neighbors:** Implementado com a lógica de vizinhos mais próximos.
  - **Votação:** O sistema analisa os vizinhos mais próximos para decidir a classe final (Maçã, Banana ou Laranja).

  ## 🛠 Tecnologias Utilizadas
  - **Linguagem:** C
  - **Bibliotecas:** `<stdio.h>`, `<math.h>` (para cálculos de potência e raiz quadrada).
  - **Conceitos aplicados:**
    - Structs para organização de dados.
    - Laços de repetição (`do-while` e `for`).
    - Manipulação de arrays e lógica de comparação.

  ## 💻 Como Executar
  Se você tem o GCC instalado, pode compilar e rodar o projeto com os seguintes comandos:

  ```bash
  gcc KNN.c -o knn -lm
  ./knn

  📌 Aprendizados

  Durante o desenvolvimento deste projeto, pratiquei:
  - A implementação de algoritmos de classificação do zero.
  - A gestão de memória e tipos de dados em C.
  - A resolução de problemas de lógica para encontrar múltiplos valores mínimos em um conjunto de dados.

  ---Desenvolvido por Alejandro Silva (https://github.com/AlejandroPSilva) como parte dos meus estudos de Ciência da Computação.
