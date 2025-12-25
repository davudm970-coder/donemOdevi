#include <stdio.h>

int ucgenSayi(int n) {
    if (n == 1)
        return 1;
    else
        return n + ucgenSayi(n - 1);
}

int main() {
    int N ;
    int i;
    printf("Bir N degeri giriniz:");
    scanf("%d",&N);

    printf("Ucgen Sayilar: ");

    for (i = 1; i <= N; i++) {
        printf("%d ", ucgenSayi(i));
    }

    return 0;
}
