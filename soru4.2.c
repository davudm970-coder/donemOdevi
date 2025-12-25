#include <stdio.h>
#include <ctype.h>

int main() {
    char sifreliMesaj[200];
    int anahtar;

    printf("Sifreli mesaji giriniz: ");
    fgets(sifreliMesaj, sizeof(sifreliMesaj), stdin);

    printf("Anahtar degerini giriniz: ");
    scanf("%d", &anahtar);

    anahtar = anahtar % 26;

    for (int i = 0; sifreliMesaj[i] != '\0'; i++) {

        if (isupper(sifreliMesaj[i])) {
            sifreliMesaj[i] =
                (sifreliMesaj[i] - 'A' - anahtar + 26) % 26 + 'A';
        }
       
        else if (islower(sifreliMesaj[i])) {
            sifreliMesaj[i] =
                (sifreliMesaj[i] - 'a' - anahtar + 26) % 26 + 'a';
        }
    }

    printf("Cozulmus mesaj: %s", sifreliMesaj);

    return 0;
}


