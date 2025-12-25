#include <stdio.h>

int main() {
    int ciro[12] = {2, 8, 5, 1, 10, 5, 9, 9, 3, 5, 6, 6};
    int i, j;
    int max = ciro[0];

    for(i = 1; i < 12; i++) {
        if(ciro[i] > max) {
            max = ciro[i];
        }
    }
    printf("Aylik Ciro Grafigi\n\n");

    for(i = 0; i < 12; i++) {
        printf("%2d. Ay  ", i + 1);
        
        for(j = 0; j < ciro[i]; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
