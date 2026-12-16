#include <studio.h>
#include <stdbool.h>
#include <stdio.h>

int main(void) {
    /*int testVal;
    int testVal2;
    int sumVal;
    printf("Birinci degeri gir: ");
    scanf("%d", &testVal);

    printf("Ikinci degeri gir: ");
    scanf("%d", &testVal2);

    sumVal = testVal + testVal2;

    printf("Sonuc: %d\n", sumVal);*/

   /* float noteVize;
    float noteFinal;
    float totalNote;*/

   /* printf("Vize notunuzu giriniz : ");
    scanf("%f",&noteVize);
    printf("Final notunuzu giriniz :");
    scanf("%f", &noteFinal);
    totalNote = ((noteVize * 0.4) + (noteFinal * 0.6));
    printf("sonucunuz : %f\n " , totalNote);


    int x = 20;
    if (x>10) {
        if (x>15) {
            printf("1");
        }else {
            printf("2");
        }
        if (x==20) {
            printf("3");
        }else {
            if (x == 1) {
                printf("4");
            }else {
                printf("5");
            }
        }
    }*/
    /*klavyeden iki sayi al int olsun ikiside sayi 1 sayi 2 den buyukse sayi 1 sayi 2 den buyuktur yazdir.*/

/*  int num1;
    int num2;

    printf("sayi degeri giriniz : ");
    scanf("%d",&num1);
    printf("sayi 2 degeri giriniz : ");
    scanf("%d",&num2);

    if (num1>num2) {
        printf("sayi1 sayi 2 den buyuk");
    }else if (num2>num1) {
        printf("sayi2 sayi1 den buyuk");
    }else {
        printf("sayi bir sayi 2 ye esit ");
    }*/
/* int heatVal;

    printf("sicaklik degeri nedir? : ");
    scanf("%d", &heatVal);

    if (heatVal >= 15 && heatVal <= 25) {
        printf("sicakliginiz uygun");
    }else if (heatVal > 25) {
        printf("cok sicak");
    }else if (heatVal < 15) {
        printf("cok soguk");
    }else {
        return  false;
    }*/

/* int ageVal;
    printf("yas giriniz: ");
    scanf("%d", &ageVal);

    if (ageVal <= 18) {
        printf("cocuk yas");
    }else if (ageVal >= 19 && ageVal <= 30) {
        printf("genc yas");
    }else if (ageVal >=31 && ageVal <= 50) {
        printf("orta yas");
    }else {
        return false;
    }*/
/* float val1;
    float val2;
    float val3;
    printf("birinci sayiyi giriniz : ");
    strtof("%f", &val1);
    printf("ikinci sayiyi giriniz : ");
    scanf("%f", &val2);
    printf("ucuncu sayiyi giriniz : ");
    scanf("%f", &val3);

    if (val1 > val2 && val1 > val3) {
        printf("%f", &val1);
    }else if (val2> val1 && val2 > val3) {
        printf("%f", &val2);
    }else if (val3 > val2 && val3 > val1) {
        printf("%f", &val3);
    }else {
        return false;
    }*/

    /*
     * for dongusu
     * for(startVal ; command ; arttirim{
     *
     * mesela :
     *
     * for(int t=1 ; i<4 ; i++){
     * printf("i")
     * }
     */

    /*for (int i = 13 ; i<20 ; i++) {
        printf("*");
    }*/
    /*int a ;
    for (int strVal = 4 ; strVal>1 ; strVal-- ) {
        a = strVal + 1 ;
        printf("%d\n",a);

    }*/

   /* for (int firstVal = 100 ; firstVal <=0; firstVal--) {
        printf("%d\n",firstVal);
    }*/

    /*for (rVal = 0; rval <= 2 ; rval++){
        printf("%d sayi",rval);
    }*/

    int nVal; 
    int singleNum = 0 , coupleNum = 0;
    printf("sayi giriniz : ");
    scanf("%d",&nVal);
    for(int i = 1; i <= nVal, i++){
        if(i%2 == 0){
            coupleNum++;
            printf("() cift sayi ", &i);
        }else{
            singleNum++;
            printf("() tek sayi ",&i);
        }

    }

    int a[4] = {1,2,3,4}
    printf(a[1])
    return 0;


}
/*sqrt karekok
cbrt kupkok
pow us alma :
int a = pow(taban,us)*/
/*scanf : klavyeden veri girisi
 * printf() dogrudan print icin kullaniliyor
 * /t bir tab bosluk birakacaktir
 *
 * print f degiskenlerini kullanma harfleri
 *
 * %d : tam sayi degerleri tanimlamak icin
 * %c : tek karakter char
 * %s : coklu karakter char
 * %f : float
 * %lf : double
 * putc : string
 * put char : tek karakterlik string
 */