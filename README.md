# Not İstatistikleri

Girilen öğrenci notlarından sınıf istatistikleri çıkaran C programı.

## Ne Yapar?

Notlar tek tek girilir, girişi bitirmek için `-1` yazılır. Program sonunda şunları gösterir:

- Geçerli not sayısı
- Ortalama (2 ondalık basamak)
- En yüksek ve en düşük not
- Geçen öğrenci sayısı (geçme notu: **50**)
- Sınıf ortalamasının harf notu

| Ortalama | Harf Notu |
|----------|-----------|
| 90 ve üzeri | AA |
| 75 – 89 | BB |
| 60 – 74 | CC |
| 50 – 59 | DD |
| 50'nin altı | FF |

0–100 aralığı dışındaki notlar reddedilir ve hesaba katılmaz.

## Örnek

```
Notlari girin (cikis icin -1 girin):
85
42
100
67
150
Gecersiz not. Lutfen gecerli not girin.
-1
Not sayisi: 4
Ortalama: 73.50
En yuksek: 100
En dusuk: 42
Gecen ogrenci: 3
Sinif ortalamasi harf notu: CC
```

## Derleme ve Çalıştırma

GCC ile:

```bash
gcc -Wall -o not_istatistikleri not_istatistikleri.c
./not_istatistikleri          # Windows: not_istatistikleri.exe
```

Herhangi bir C derleyicisiyle (GCC, Clang, MSVC) veya Code::Blocks, Dev-C++, VS Code gibi bir IDE ile de derlenebilir. Sadece standart `stdio.h` kütüphanesi kullanılır.
