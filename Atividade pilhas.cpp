#include <iostream>
using namespace std;

#define MAX 30


struct Pilha {
    int nos[MAX];
    int topo;
};

Pilha* init() {
    Pilha *p = new Pilha;
    p->topo = -1;       // -1 significa pilha vazia
    return p;
}

int isEmpty(Pilha *p) {
    return (p->topo == -1);
}

int isFull(Pilha *p) {
    return (p->topo == MAX - 1);
}

int count(Pilha *p) {
    return p->topo + 1;
}

// Empilha — retorna 1 se conseguiu, 0 se cheia
int push(Pilha *p, int v) {
    if (isFull(p)) return 0;
    p->topo++;
    p->nos[p->topo] = v;
    return 1;
}

// Desempilha — retorna o valor ou -1 se vazia
int pop(Pilha *p) {
    if (isEmpty(p)) return -1;
    int ret = p->nos[p->topo];
    p->topo--;
    return ret;
}

void freePilha(Pilha *p) {
    delete p;
}

// ============================================================
// Main
// ============================================================
int main() {
    Pilha *pilhaPar   = init();
    Pilha *pilhaImpar = init();

    int anterior = -2147483648;  // menor int possivel
    int numero;
    int i = 0;

    cout << "=== PILHA EM VETOR ===" << endl;
    cout << "Digite 30 numeros inteiros em ordem crescente:" << endl;
    cout << "(cada numero deve ser maior que o anterior)" << endl << endl;

    while (i < 30) {
        cout << "Numero " << (i + 1) << "/30: ";
        cin >> numero;

        if (numero <= anterior) {
            cout << "[ERRO] O numero deve ser maior que " << anterior << ". Tente novamente." << endl;
            continue;
        }

        if (numero % 2 == 0)
            push(pilhaPar, numero);
        else
            push(pilhaImpar, numero);

        anterior = numero;
        i++;
    }

    // Desempilha pares (ordem decrescente)
    cout << "\n--- Numeros PARES (ordem decrescente) ---" << endl;
    if (isEmpty(pilhaPar)) {
        cout << "Nenhum numero par digitado." << endl;
    } else {
        while (!isEmpty(pilhaPar)) {
            cout << pop(pilhaPar) << endl;
        }
    }

    // Desempilha impares (ordem decrescente)
    cout << "\n--- Numeros IMPARES (ordem decrescente) ---" << endl;
    if (isEmpty(pilhaImpar)) {
        cout << "Nenhum numero impar digitado." << endl;
    } else {
        while (!isEmpty(pilhaImpar)) {
            cout << pop(pilhaImpar) << endl;
        }
    }

    freePilha(pilhaPar);
    freePilha(pilhaImpar);

    return 0;
}