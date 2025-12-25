#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int aylikCiro[12]
    int i;

    srand(time(NULL));

    for(i = 0; i < 12; i++) {
        aylikCiro[i] = rand() % 10000;  
    }

    for(i = 0; i < 12; i++) {
        printf("%d. Ay Cirosu: %d TL\n", i + 1, aylikCiro[i]);
    }

    return 0;
}
