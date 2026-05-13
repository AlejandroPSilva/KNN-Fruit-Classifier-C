#include <stdio.h>
#include <math.h>

typedef struct
{
    float peso;
    float docura;
    float textura;
    int classe;

    // 0 para Maçã, 1 para Banana, Laranja 2

} Fruta;

int main()
{

    // variavel de repeticao

    int repeticao;

    do
    {
        // 1. Banco de Dados
        // {Peso, Doçura, Textura, Classe}
        Fruta banco[6] = {
            {150.0, 8.0, 7.0, 0}, // Maçã 1
            {160.0, 7.0, 8.0, 0}, // Maçã 2
            {110.0, 3.0, 2.0, 1}, // Banana 1
            {120.0, 4.0, 3.0, 1}, // Banana 2
            {140.0, 2.0, 6.0, 2}, // Laranja 1
            {170.0, 5.0, 7.0, 2}  // Laranja 2
        };

        // 2. Variáveis para a fruta misteriosa (o que o usuário vai digitar)

        float u_peso, u_docura, u_textura;
        printf("--- Classificador de Frutas KNN (Simples) ---\n");
        printf("Digite o Peso: ");
        scanf("%f", &u_peso);
        printf("Digite a Docura (0-10): ");
        scanf("%f", &u_docura);
        printf("Digite a Textura (0-10): ");
        scanf("%f", &u_textura);

        // 3. Calcular a distância da fruta nova para todas as do banco
        float distancias[6];
        int labels[6];

        for (int i = 0; i < 6; i++)
        {
            // Distância
            float d = sqrt(
                pow(banco[i].peso - u_peso, 2) +
                pow(banco[i].docura - u_docura, 2) +
                pow(banco[i].textura - u_textura, 2));
            distancias[i] = d;
            labels[i] = banco[i].classe;
        }

        int indice_mais_proximo = 0;
        float menor_distancia = distancias[0];

        // 4. Achar os dois mais proximos

        int indice_primeiro = 0;

        for (int i = 1; i < 6; i++)
        {
            if (distancias[i] < menor_distancia)
            {
                menor_distancia = distancias[i];
                indice_primeiro = i;
            }
        }

        distancias[indice_primeiro] = 999999.0;

        // Achar o Segundo
        int indice_segundo = 0;
        float segunda_menor_distancia = distancias[0];

        for (int i = 0; i < 6; i++)
        {
            if (distancias[i] < segunda_menor_distancia)
            {
                segunda_menor_distancia = distancias[i];
                indice_segundo = i;
            }
        }

        int classe1 = labels[indice_primeiro];
        int classe2 = labels[indice_segundo];

        if (classe1 == classe2)
        {
            int resultado = classe1;
            if (resultado == 0)
            {
                printf("Resultado: Esta fruta e uma MACA!\n");
            }
            else if (resultado == 1)
            {
                printf("Resultado: Esta fruta e uma BANANA!\n");
            }
            else
            {
                printf("Resultado: Esta fruta e uma LARANJA!\n");
            }
        }
        else
        {
            printf("Houve um empate entre as duas frutas mais proximas!\n");
        }

        printf("\nOs 2 vizinhos mais proximos sao %.2f, %.2f de distancia.\n", menor_distancia, segunda_menor_distancia);

        // 7. Repeticao
        do
        {
            printf("\nDeseja classificar outra fruta? (1 para Sim / 0 para Não)\n");
            scanf("%d", &repeticao);
            if (repeticao != 0 && repeticao != 1)
            {
                printf("\nErro: Digite apenas 0 ou 1!\n");
            }
        } while (repeticao != 0 && repeticao != 1);

    } while (repeticao != 0);

    printf("\nSISTEMA ENCERRADO!\n");

    return 0;
}