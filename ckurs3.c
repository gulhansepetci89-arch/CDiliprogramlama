/* C Programlama Dili*/
/* C Programlama dilinde hızlı atama özelliği*/

#include <stdio.h>
int main()
{
   int i=3;
   printf("i'nin degeri: %d\n", i);

   i +=5; // i = i + 5
   printf("i'nin yeni degeri: %d\n", i);
   i -=2; // i = i - 2
   printf("i'nin yeni degeri: %d\n", i);
    i *=4; // i = i * 4 
    printf("i'nin yeni degeri: %d\n", i);
    i /=2; // i = i / 2
    printf("i'nin yeni degeri: %d\n", i);
    return 0;

}