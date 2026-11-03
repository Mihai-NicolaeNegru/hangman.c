#include <stdio.h>

int countHits(const char secret[], const char guess) {
    int hits = 0;
        for(int i = 0; i < sizeof(secret); i++){
        if ((secret[i] == guess) ) {
            hits++;
        }
    }
    return hits;
}

int main() {
    const char secret[] = "PEROXIDEEEE";
    const int len = sizeof(secret) - 1;
    char guessed[len];
    const char guess;

    for (int i = 0; i < len; i++) {
        guessed[i] = "_";
    }

    printf("Schreiben Sie eine Buchstabe:" );
    if (scanf("%c" , &guess) != 1){
        printf("Ungueltige Eingabe \n");
        return 1;
    }

    for (int i = 0; i < len; i++){
        printf("%c ", guessed[i]);
    }

    int stuckhits = countHits(secret, guess);
    printf("Anzahl Treffer : %d\n", stuckhits);
    return 0;

}
