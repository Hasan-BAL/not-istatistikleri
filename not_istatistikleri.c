#include <stdio.h>

int main(void)
{
    int not, sayac=0, toplam=0,enYuksek=0,enDusuk=100,gecen=0;
    double ortalama;

    printf("Notlari girin (cikis icin -1 girin):\n");

    while (1) {
        if (scanf("%d", &not) != 1) {
            break;                      
        }
        if (not == -1) {
            break;                      
        }
        if (not < 0 || not > 100) {
            printf("Gecersiz not. Lutfen gecerli not girin.\n");
            continue;                   
        }

        sayac++;
        toplam += not;
        if (not > enYuksek) {
            enYuksek = not;
        }
        if (not < enDusuk) {
            enDusuk = not;
        }
        if (not >= 50) {
            gecen++;
        }
    }

    if (sayac == 0) {
        printf("Hic gecerli not girilmedi\n");
        return 0;
    }

    ortalama = (double)toplam / sayac;

    printf("Not sayisi: %d\n", sayac);
    printf("Ortalama: %.2f\n", ortalama);
    printf("En yuksek: %d\n", enYuksek);
    printf("En dusuk: %d\n", enDusuk);
    printf("Gecen ogrenci: %d\n", gecen);

    printf("Sinif ortalamasi harf notu: ");
    if (ortalama >= 90) 
        printf("AA\n");
    else if (ortalama >= 75)
        printf("BB\n");
    else if (ortalama >= 60) 
        printf("CC\n");
    else if (ortalama >= 50) 
        printf("DD\n");
    else
        printf("FF\n");
    

    return 0;
}
