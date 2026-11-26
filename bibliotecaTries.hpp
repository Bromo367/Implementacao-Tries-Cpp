
#include <string>
#include <iostream>
using namespace std;
#define N_LETRAS 26

struct noTrie{ 
    char letra;
    bool fimDePalavra = false;
    noTrie* filhos[N_LETRAS];
};

char maiuscula(char letra){
    if(letra >= 'A' && letra <= 'Z'){
        return letra;
    }
    if(letra >= 'a' && letra <= 'z'){
        return letra-32;
    }
    return '\0';
}

bool verificarAlfabetico(string entrada){
    for(int i=0;entrada[i]!='\0';i++){
        if(entrada[i]<'a'||entrada[i]>'z'){
            if(entrada[i]<'A'||entrada[i]>'Z'){
                return false;
            }
        }
    }
    return true;
}

noTrie* novoNoTrie(char letra){
    noTrie* no = new noTrie;
    no->letra = letra;
    for(int i=0;i<N_LETRAS;i++){
        no->filhos[i] = NULL;
    }
    return no;
}

noTrie** buscaProximaLetraTrie(noTrie* no,char letra){
    return &(no->filhos[letra-'A']);
}


bool inserePalavraTrie(noTrie* r, string palavra){
    if(!verificarAlfabetico(palavra)){
        return false;
    }

    noTrie* noAtual = r;
    for(int i=0;palavra[i]!='\0';i++){
        char letraAtual = maiuscula(palavra[i]);

        noTrie** noProximaLetra = buscaProximaLetraTrie(noAtual, letraAtual);
        if(*noProximaLetra == NULL){
            *noProximaLetra = novoNoTrie(letraAtual);
        }
        noAtual = *noProximaLetra;
    }
    noAtual->fimDePalavra = true;
    return true;
}

bool temFilhos(noTrie* no){
    for(int i=0;i<N_LETRAS;i++){
        noTrie** possivelFilho = buscaProximaLetraTrie(no,'A'+i);
        if(*possivelFilho != NULL){
            return true;
        }
    }
    return false;
}

bool buscaPalavraTrie(noTrie* r,string palavra){
    if(!verificarAlfabetico(palavra)){
        return false;
    }

    noTrie** noAtual = &r;
    for(int i=0;palavra[i]!='\0';i++){
        char letraAtual = maiuscula(palavra[i]);
        noAtual = buscaProximaLetraTrie(*noAtual, letraAtual);
        if(*noAtual == NULL){
            return false;
        }
    }
    return (*noAtual)->fimDePalavra;
}


void imprimeNoTrie(string palavraAtual, noTrie *no){
    if(no->letra != ' '){
        palavraAtual += no->letra;
    }
    if(no->fimDePalavra){
        cout << palavraAtual << endl;
    }
    for(int i=0;i<N_LETRAS;i++){
        noTrie** proximoNo = buscaProximaLetraTrie(no,'A'+i);
        if(*proximoNo != NULL){
            imprimeNoTrie(palavraAtual,*proximoNo);
        }
    }
    palavraAtual = palavraAtual.substr(0,palavraAtual.length()-1);
}

void imprimeTudoTrie(noTrie *r){
    string palavraAtual = "";
    imprimeNoTrie(palavraAtual, r);
}

void removePalavraTrie(noTrie **no, string palavra){
    if(palavra.size()>0&&!verificarAlfabetico(palavra)){
        return;
    }
    if(*no!=NULL){
        if(palavra.length()==0){
            (*no)->fimDePalavra=false;
        }
        else{
            char proximaLetra = maiuscula(palavra[0]);
            noTrie** proximoNo = buscaProximaLetraTrie(*no, proximaLetra);
            string novaPalavra = palavra.substr(1,palavra.length()-1);
            removePalavraTrie(proximoNo, novaPalavra);
        }
        if(!temFilhos(*no)&&!(*no)->fimDePalavra){
            delete *no;
            *no = NULL;
        }
    } 
}


bool buscaSequenciaTrie(noTrie* r,string palavra){
    noTrie** noAtual = &r;
    for(int i=0;palavra[i]!='\0';i++){
        char letraAtual = maiuscula(palavra[i]);
        noAtual = buscaProximaLetraTrie(*noAtual, letraAtual);
        if(*noAtual == NULL){
            return false;
        }
    }
    return true;
}