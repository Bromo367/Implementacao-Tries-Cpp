O código é composto por duas partes: a primeira é o arquivo header que contém as principais funções da implementação de Tries, a segunda é um pequeno menu que explora as funções desenvolvidas. 
As funções desenvolvidas foram:
- Inserção de Palavras;
- Busca de Palavras;
- Busca de Sequências;
- Remoção de palavras;
- Listagem de palavras.

Para compilar o programa, basta usar o comando "g++ menuTries.cpp -o menuTries.exe" e o arquivo exe será criado, a partir disto basta abrir ele normalmente.

<h1>Estrutura</h1>

A estrutura do nó da árvore é composta por:
- A letra por ele armazenada;
- Um booleano que indica o fim de palavra;
- Um vetor de outros nós correspondentes aos seus filhos.
- O número máximo de filhos na implementação realizada é de 26 (número de letras do alfabeto)

<h1>Inserção</h1>

A função de inserção foi desenvolvida de forma iterativa. Nela, é percorrida a árvore buscando o caminho necessário para incluir a palavra de entrada.

Caso em algum ponto do percurso não haja um nó necessário para esse caminho a função chaama novoNoTrie() para criá-lo propriamente.

<h1>Busca</h1>

A função de busca também foi construída de forma iterativa.

A sua estrutura é bastante semelhante com a de inserção, a diferença é que ao não encontrar o caminho da palavra a função retorna falso. 

Por fim, se o caminho existe, ela analisa se chegou de fato a um fim de palavra

<h1>Listagem</h1>

Para a listagem foi criada uma função recursiva que imprime todas as palavras possíveis a partir de um dado nó, desde que seja chamada com a string vazia “”. Para evitar responsabilizar o menu por isso, foi criada uma função de imprime tudo que mascara essa primeira chamada.

<h1>Remoção</h1>

A remoção foi desenvolvida recursivamente, para aproveitar a pilha de chamadas e voltar fazendo a limpeza adequada da árvore.

A função busca a palavra e, se encontrá-la, torna o seu final de palavra falso.

Na sequência, ela deleta todos os nós do caminho que não tenham mais filhos que são palavras.
