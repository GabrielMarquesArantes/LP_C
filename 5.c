#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Função para converter uma string para maiúsculas
void toUpperCase(char *str) {
    while (*str) {
        *str = toupper(*str);
        str++;
    }
}

// Função para contar todas as ocorrências de uma palavra, incluindo sobreposições
int countOccurrences(const char *text, const char *word) {
    int count = 0;
    int textLen = strlen(text);
    int wordLen = strlen(word);

    for (int i = 0; i <= textLen - wordLen; i++) {
        if (strncmp(&text[i], word, wordLen) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    char frase[1000];
    char palavra[100];

    // Solicita ao usuário para digitar uma frase
    printf("Digite a frase: ");
    fgets(frase, sizeof(frase), stdin);

    // Remove o newline do final da frase, se presente
    frase[strcspn(frase, "\n")] = '\0';

    // Solicita ao usuário para digitar a palavra a ser contada
    printf("Digite a palavra a ser contada: ");
    fgets(palavra, sizeof(palavra), stdin);

    // Remove o newline do final da palavra, se presente
    palavra[strcspn(palavra, "\n")] = '\0';

    // Converte a frase e a palavra para maiúsculas para garantir uma comparação insensível a maiúsculas/minúsculas
    toUpperCase(frase);
    toUpperCase(palavra);

    // Conta o número de vezes que a palavra ocorre na frase
    int ocorrencias = countOccurrences(frase, palavra);

    // Exibe o resultado
    printf("A palavra \"%s\" ocorre %d vez(es) na frase.\n", palavra, ocorrencias);

    return 0;
}
