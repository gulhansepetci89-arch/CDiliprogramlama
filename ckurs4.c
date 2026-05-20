/* C Programlama Dili*/
/* C Programlama Dilinde Değişken tipleri*/

#include <stdio.h>
int main()
{ 
    int sayi1=78, sayi2=65;
   int tamsayi_bolme_sonucu;
   float gercel_bolme_sonucu_float;
   double gercel_bolme_sonucu_double;
   int gercel_bolme_sonucu_float_tamsayi;

    tamsayi_bolme_sonucu = sayi1 / sayi2;
    gercel_bolme_sonucu_float = (float)sayi1 / (float)sayi2;
    gercel_bolme_sonucu_double = (double)sayi1 / (double)sayi2;
    gercel_bolme_sonucu_float_tamsayi = (int) gercel_bolme_sonucu_float;

    printf("Tamsayi bolme sonucu: %d\n", tamsayi_bolme_sonucu);
    printf("Float bolme sonucu: %.20f\n", gercel_bolme_sonucu_float);
    printf("Double bolme sonucu: %.20f\n", gercel_bolme_sonucu_double);
    printf("Float'tan tamsayiya donusen bolme sonucu: %d\n", gercel_bolme_sonucu_float_tamsayi);

    return 0;
}