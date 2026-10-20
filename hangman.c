#include <stdio.h>

int main(){
    const char secret[] = "PEROXIDEEEE";
    char guess;

    printf("Schreiben Sie eine Buchstabe:" );
    if (scanf("%c" ,&guess) != 1){
        printf("Ungültige Eingabe \n");
        return 1;
    }

    int hits = 0;
    for(int i = 0; i < sizeof(secret); i++){
        printf("HAloo\n");
        if ((secret[i]) == guess) {
            hits++;
        }
    }

    return 0;

}