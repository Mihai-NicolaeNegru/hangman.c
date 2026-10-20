#include <stdio.h>

int main(){
    const char secret = "X";
    const char guess = "Y";

    
    if (guess == secret){
        printf("Richtig"  );

    }

    else {
        printf("Fehler"  );
    }

    return 0;

}