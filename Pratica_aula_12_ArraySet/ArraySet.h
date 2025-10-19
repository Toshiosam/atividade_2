#ifndef ARRAYSET_H
#define ARRAYSET_H

#include <string>

class ArraySet {

private:
    std::string *array; // Ponteiro para o array interno 
    int quantity;       // Quantidade de elementos atuais 
    int capacity;       // Tamanho total alocado do array 

public:
    // construtor que Define uma capacidade inicial
    ArraySet(int initialCapacity = 10);
    
    // Destrutor
    ~ArraySet();

    /**
     * Adiciona um elemento 's' ao conjunto.
     * Retorna true se foi adicionado, false se 's' já existia.
     */
    bool add(std::string s);

    /**
     * Remove o elemento 's' do conjunto.
     * Retorna true se removeu, false se 's' não foi encontrado.
     */
    bool remove(std::string s);

    /**
     * Verifica se o elemento 's' está contido no conjunto.
     */
    bool contains(std::string s);

    /**
     * Remove todos os elementos do conjunto.
     */
    void clear();

    /**
     * Retorna true se o conjunto estiver vazio.
     */
    bool isEmpty();

    /**
     * Retorna o número de elementos no conjunto.
     */
    int size();

    /**
     * (Método auxiliar) Imprime o conteúdo do conjunto.
     */
    void print();
};

#endif // ARRAYSET_H