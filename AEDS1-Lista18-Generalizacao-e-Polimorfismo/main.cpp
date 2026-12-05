int main()
{
    srand(time(0));  // semente para números aleatórios

    const int TAM = 10;
    Transporte* transportes[TAM];

    // Preenchendo aleatoriamente
    for (int i = 0; i < TAM; i++) {
        int sorteio = rand() % 3;   // 0, 1 ou 2

        if (sorteio == 0)
            transportes[i] = new Bicicleta();
        else if (sorteio == 1)
            transportes[i] = new Carro();
        else
            transportes[i] = new Aviao();
    }

    // Percorrendo o vetor e chamando mover()
    for (int i = 0; i < TAM; i++) {
        transportes[i]->mover();
    }

    // Liberando a memória
    for (int i = 0; i < TAM; i++) {
        delete transportes[i];
    }

    return 0;
}
