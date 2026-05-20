/* C Programlama Dili*/
/* C Programlama Dilinde Aritmetik İşlemler*/
#include <stdio.h>
int main()
{
    int sayi1, sayi2;
    int toplam, fark, carpim, mod;
    float bolum;

    /*Kullacıdan iki sayı al*/

    printf("Birinci sayiyi girin: ");
    scanf("%d", &sayi1);
    printf("Ikinci sayiyi girin: ");
    scanf("%d", &sayi2);
    /*Aritmetik işlemleri yap*/
    toplam = sayi1 + sayi2; 
    fark = sayi1 - sayi2;
    carpim = sayi1 * sayi2;
    mod = sayi1 % sayi2;
    bolum = (float)sayi1 / (float)sayi2;

    /*Sonuçları ekrana yazdır*/

    printf("Toplam: %d\n", toplam);
    printf("Fark: %d\n", fark);
    printf("Carpim: %d\n", carpim);
    printf("Mod: %d\n", mod);
    printf("Bolum: %.2f\n", bolum);

    return 0;

}