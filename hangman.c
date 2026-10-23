#include <stdio.h>

int main(){
    const char secret[] = "PEROXIDEEEE";
    const int len = sizeof(secret) - 1;
    char guessed[len];
    int hits = 0;
    char guess;


    for(int i = 0, i < len, i++){
        guessed[i] = "_";
    }

    printf("Schreiben Sie eine Buchstabe:" );
    if (scanf("%c" , &guess) != 1){
        printf("Ungueltige Eingabe \n");
        return 1;
    }

    for(int i = 0; i < sizeof(secret); i++){
        if (guess == (secret[i]) ) {
            hits++;
            guessed[i] = guess;
        }
    }

    for (int i = 0, i < len; i++){
        printf("%c ", guessed[i])
    }

    printf("Anzahl Treffer : %d\n", hits);
    return 0;

}
