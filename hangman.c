#include <stdio.h>

int main(){
    const char secret[] = "BULL";
    char guess;

    printf("Schreiben Sie eine Buchstabe:" );
    if (scanf("%c" ,&guess) != 1){
        prinf("Ungültige Eingabe \n");
        return 1;
    }

    if (guess == secret){
        printf("Richtig %c", secret);

    }
    else {
        printf("Fehler");
    }

    return 0;

}