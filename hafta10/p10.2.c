/**
 * Kullanıcıdan alınacak N tane iki boyutlu noktadan birbirine
 * en yakin olan iki nokta arasındaki uzaklığı ekrana yazan
 * programı yazınız. Uzaklığı yazdırırken virgülden sonra
 * 2 basamak gosterilsin.
 * Kullanıcı öncelikle nokta sayısını verecektir. Sonrasında
 * her noktanın x ve y koordinatlarını verecektir.
 */
#include<stdio.h>
#include<math.h>

typedef struct nokta {
    int x;
    int y;
} Nokta;

double uzaklik(Nokta a, Nokta b) {
    //return sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y));
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int main() {
    // noktaları alın
    int noktaSayisi;
    scanf("%d", &noktaSayisi); // Nokta sayısını al
    Nokta noktalar[noktaSayisi]; // noktalar dizisini oluştur(VLA)

    // Noktaları al
    for(int i=0; i<noktaSayisi; i++) {
        scanf("%d%d", &noktalar[i].x, &noktalar[i].y);
    }

    // ilk iki noktayı en yakın olarak varsayıyoruz
    double enYakin = uzaklik(noktalar[0], noktalar[1]);
    // i ve j aynı değere sahip olmamalı ve tüm nokta çiftlerini taramalı
    for(int i = 0; i < noktaSayisi - 1; i++) {
        for(int j=i+1;j < noktaSayisi; j++) {
            double mevcutUzaklik = uzaklik(noktalar[i], noktalar[j]); // i ve j konumundaki noktaların uzaklığını hesapla
            if(mevcutUzaklik < enYakin) { // daha yakın nokta varsa
                enYakin = mevcutUzaklik;  // güncelle
            }
        }
    }
    printf("%.2f", enYakin); // en yakın uzaklığı yazdır
    return 0;
}
