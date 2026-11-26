#include <iostream>
#include "bibliotecaTries.hpp"
#include <string>
using namespace std;

int main(){
    int opcaoEscolhida = 0;
    noTrie* raiz = novoNoTrie(' ');
    
    string palavra;
    do{
        cout << "-----------TRIES-----------\n"
             << "0- Sair\n"
             << "1- Inserir palavra\n"
             << "2- Buscar palavra\n"
             << "3- Buscar sequencia de caracteres\n"
             << "4- Remover palavra\n"
             << "5- Listar palavras\n";
        cin >> opcaoEscolhida;
        switch (opcaoEscolhida){
            case 0:
                cout << "Saindo...\n";
            break;
            case 1:
                cout << "Insira a nova palavra a ser inserida na Trie\n";
                cin >> palavra;
                inserePalavraTrie(raiz, palavra);
            break;
            case 2:
                cout << "Insira a palavra a ser buscada na Trie\n";
                cin >> palavra;
                if(buscaPalavraTrie(raiz, palavra)){
                    cout << "A palavra inserida esta na Trie\n";
                }
                else{
                    cout << "A palavra inserida nao esta na Trie\n";
                }
            break;
            case 3:
                cout << "Insira a sequencia de caracteres a ser buscada na Trie\n";
                cin >> palavra;
                if(buscaSequenciaTrie(raiz, palavra)){
                    cout << "A sequencia de caracteres inserida esta na Trie\n";
                }
                else{
                    cout << "A sequencia de caracteres inserida nao esta na Trie\n";
                }
            break;
            case 4:
                cout << "Insira a palavra a ser removida da Trie\n";
                cin >> palavra;
                if(buscaPalavraTrie(raiz, palavra)){
                    removePalavraTrie(&raiz, palavra);
                    cout << "Palavra removida!\n";
                }
                else{
                    cout << "A palavra inserida nao esta na Trie\n";
                }
            break;
            case 5:
                cout << "Palavras da Trie:\n";
                imprimeTudoTrie(raiz);
            break;
        }
    }while(opcaoEscolhida!=0);
}