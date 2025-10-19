#include "ArraySet.h"
#include <iostream>

// Construtor: Aloca o array dinamicamente
ArraySet::ArraySet(int initialCapacity) {
    this->capacity = initialCapacity;
    this->array = new std::string[this->capacity];
    this->quantity = 0; // Conjunto começa vazio 
}

// Destrutor: Libera a memória do array
ArraySet::~ArraySet() {
    delete[] this->array;
}

// Retorna o número de elementos 
int ArraySet::size() {
    return this->quantity; 
}

// Verifica se está vazio 
bool ArraySet::isEmpty() {
    return this->quantity == 0; 
}

// Limpa o conjunto (apenas zera a quantidade)
void ArraySet::clear() {
    this->quantity = 0;
}

/**
 * Verifica se 's' existe.
 * Implementação da busca sequencial 
 */
bool ArraySet::contains(std::string s) {
    // Percorre apenas os elementos existentes (de 0 a quantity-1)
    for (int i = 0; i < this->quantity; ++i) { 
        if (this->array[i] == s) { 
            return true; 
        }
    }
    return false; 
}

/**
 * Adiciona 's' ao conjunto.
 */
bool ArraySet::add(std::string s) {
    // 1. Verifica se o array está cheio 
    if (this->quantity == this->capacity) {
        std::cerr << "Erro: Conjunto está cheio!" << std::endl;
        return false;
    }

    // 2. Verifica se o elemento já existe (regra do conjunto) 
        if (this->contains(s)) {
        return false; // Não adiciona duplicados
    }

    // 3. Adiciona na próxima posição livre e incrementa 
    this->array[this->quantity] = s;
    this->quantity++;
    return true;
}

/**
 * Remove 's' do conjunto (Método Eficiente)
 * Baseado na "Remoção Eficiente" 
 */
bool ArraySet::remove(std::string s) {
    // 1. Encontrar o índice do elemento
    int index = -1;
    for (int i = 0; i < this->quantity; ++i) {
        if (this->array[i] == s) {
            index = i;
            break; // Encontrou, pode parar de procurar
        }
    }

    // 2. Se não encontrou, retorna false
    if (index == -1) {
        return false;
    }

    // 3. Se encontrou, faz o "swap" com o último elemento 
    // Pega o último elemento (na posição quantity-1)
    std::string lastElement = this->array[this->quantity - 1];
    // Coloca o último elemento na posição do que queremos remover
    this->array[index] = lastElement;

    // 4. Decrementa a quantidade (removendo logicamente o último)
    this->quantity--;
    return true;
}

// Método auxiliar para testes
void ArraySet::print() {
    std::cout << "Conjunto: { ";
    for (int i = 0; i < this->quantity; ++i) {
        std::cout << this->array[i] << " ";
    }
    std::cout << "}" << std::endl;
}