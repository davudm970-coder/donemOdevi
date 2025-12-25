#include <stdio.h>

int main() {
    int ciro[12] = {2, 8, 5, 1, 10, 5, 9, 9, 3, 5, 6, 6};
    int i, seviye;
    int max = ciro[0];

    for(i = 1; i < 12; i++) {
        if(ciro[i] > max) {
            max = ciro[i];
        }
    }

    printf("Aylik Ciro Dikey Bar Grafigi\n\n");

    for(seviye = max; seviye > 0; seviye--) {
        for(i = 0; i < 12; i++) {
            if(ciro[i] >= seviye)
                printf(" * ");
            else
                printf("   ");
        }
        printf("\n");
    }

    for(i = 1; i <= 12; i++) {
        printf("%2d ", i);
    }

    printf("\n");

    return 0;
}
