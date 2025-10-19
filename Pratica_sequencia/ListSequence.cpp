
#include "Sequence.h"
#include "string.h"

Sequence::Sequence()
{
    first = NULL;
    this->quantity = 0;
}

Sequence::~Sequence()
{
    Node<std::string> *curr = first;
    while (curr != NULL)
    {
        Node<std::string> *aux = curr;
        curr = curr->getNext();
        delete aux;
    }
}

/**
 Returns the i-th element in this sequence.
 */
std::string Sequence::get(int i)
{
    Node<std::string> *curr = first;
    int counter = 1;

    while (curr != NULL && counter < i)
    {
        curr = curr->getNext();
        counter++;
    }

    if (curr == NULL)
    {
        return ""; // Retorna string vazia se o índice for inválido
    }

    return curr->getValue();
}

/**
 Inserts the element in this sequence.
 After inserting, the element must be in the i-th position.
 */
void Sequence::insert(int i, std::string element)
{
    if (i == 1)
    {                         // Insere na primeira posição
        insertBegin(element); // reutiliza o método existente
        return;
    }

    // insere em qualquer outra posição
    // percorre até a posição i-1 para encontrar o nó anterior
    Node<std::string> *curr = first;
    int counter = 1;

    // percorre até a posição i-1
    // paramos em curr != NULL para evitar acessar next de um ponteiro nulo
    while (curr != NULL && counter < i - 1)
    {
    curr = curr->getNext();
    counter++;
    }

    // se i for uma posição valida(curr não é nulo)
    if (curr != NULL)
    {
    Node<std::string> *node = new Node<std::string>(element); // cria o novo nó
    node->setNext(curr->getNext());                           // faz o novo nó apontar para o próximo do nó atual
    curr->setNext(node);                                      //
    this->quantity++;                                         // incrementa a quantidade de elementos
    }
}
/**
 Inserts the element in the begin of this sequence.
 After inserting, the element will be the first in the sequence.
 */
void Sequence::insertBegin(std::string element)
{
    Node<std::string> *node = new Node<std::string>(element);

    if (first != NULL)
    {
        node->setNext(first);
    }

    first = node;

    this->quantity++;
}

/**
 Inserts the element in the end position of this sequence.
 After inserting, the element will be the last in the sequence.
 */
void Sequence::insertEnd(std::string element)
{
    Node<std::string> *node = new Node<std::string>(element);
    this->quantity++;

    if (first == NULL)
    {
        first = node;
        return;
    }

    Node<std::string> *curr = first;

    while (curr->getNext() != NULL)
    {
        curr = curr->getNext();
    }

    curr->setNext(node);
}

/**
 Removes the element in the i-th position of this sequence.
 Returns the removed element.
 */
std::string Sequence::remove(int i)
{
    if (i == 1)
    {                         // Remove na primeira posição
        return removeBegin(); // reutiliza o método existente
    }

    Node<std::string> *prev = first; // nó anterior ao que será removido
    int counter = 1;

    while (prev->getNext() != NULL && counter < (i - 1)) // percorre até a posição i-1
    {
        prev = prev->getNext(); // nó anterior ao que será removido
        counter++;
    }

    if (prev->getNext() != NULL)
    {
        Node<std::string> *toDelete = prev->getNext(); // Nó a ser removido (posição i)
        std::string result = toDelete->getValue();     // Salva o valor de retorno

        // O nó anterior (i-1) aponta para o nó seguinte (i+1), "pulando" o nó 'i'
        prev->setNext(toDelete->getNext());

        // Deleta o nó e decrementa a quantidade
        delete toDelete;
        this->quantity--;

        return result;
    }

    // Se a posição 'i' for inválida, retorna uma string vazia (ou lança uma exceção)
    // O 'removeEnd' retorna NULL, mas como o tipo é string, retornamos ""
    return "";
}

/**
 Removes the first element in this sequence.
 Returns the removed element.
 */
std::string Sequence::removeBegin()
{
    // VERIFICAÇÃO DE SEGURANÇA:
    if (first == NULL)
    {
        return ""; // Não há nada para remover
    }
    Node<std::string> *toDelete = first;

    first = first->getNext();

    std::string result = toDelete->getValue();
    delete toDelete;
    this->quantity--;
    return result;
}

/**
 Removes the last element in this sequence.
 Returns the removed element.
 */
std::string Sequence::removeEnd()
{
    if (first == NULL)
    {
        return "";
    }

    Node<std::string> *curr = first;
    Node<std::string> *prev = NULL;

    while (curr->getNext() != NULL)
    {
        prev = curr;
        curr = curr->getNext();
    }

    if (prev == NULL)
    {
        return removeBegin();
    }

    //    Node<std::string>* cNext = curr->getNext();
    prev->setNext(NULL);

    std::string result = curr->getValue();
    delete curr;
    this->quantity--;
    return result;
}

Node<std::string> *Sequence::getFirst()
{
    return this->first;
}

void Sequence::print(void)
{
    Node<std::string> *n = this->first;
    while (n != nullptr)
    {
        std::cout << n->getValue() << " ";
        n = n->getNext();
    }
    std::cout << std::endl;
}

bool Sequence::isEmpty()
{
    return this->getQuantity() == 0;
}

int Sequence::getQuantity()
{
    return this->quantity;
}
