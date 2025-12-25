#include<stdio.h>
int asal(int sayi){
    if(sayi<2)
    return 0;
    for(int i=2;i*i<=sayi;i++){
        if(sayi%i==0)
        return 0;
    }
    return 1;
}
int unlu(char harf){
    return (harf=='a' || harf=='e' || harf=='o' || harf=='u' || harf=='i');
}
int main(){
    int sayac=0,toplam;
    for(char harf1='a';harf1<='z';harf1++){
        for(char harf2='a';harf2<='z';harf2++){
            if(unlu(harf1) && !unlu(harf2) || !unlu(harf1) && unlu(harf2)){
             toplam=harf1+harf2+harf1;
             if(asal(toplam)){
                 printf("%d. %c%c%c\n",sayac,harf1,harf2,harf1);
                 sayac++;
             }
            }
        }
    }
    printf("Gecerli isim sayisi:%d\n",sayac);
    return 0;
}