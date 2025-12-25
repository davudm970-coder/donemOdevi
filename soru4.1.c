#include <stdio.h>
#include <ctype.h>

int main() {
    char mesaj[70];
    int anahtar;

    printf("Mesaji giriniz: ");
    fgets(mesaj, sizeof(mesaj), stdin);

    printf("Anahtar degerini giriniz: ");
    scanf("%d", &anahtar);

    anahtar = anahtar % 26;

    for (int i = 0; mesaj[i] != '\0'; i++) {

        if (isupper(mesaj[i])) {
            mesaj[i] = (mesaj[i] - 'A' + anahtar) % 26 + 'A';
        }
 
        else if (islower(mesaj[i])) {
            mesaj[i] = (mesaj[i] - 'a' + anahtar) % 26 + 'a';
        }
    }

    printf("Sifrelenmis mesaj: %s", mesaj);

    return 0;
}

