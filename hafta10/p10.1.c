/**
 * Kullanıcının bir işyerindeki çalışanlar hakkında verdiği bilgilere
 * göre en yüksek maaşlı calışanı bulan programı yazınız. Kullanıcı
 * öncelikle çalışan sayısını ve sonrasında her çalışanın adını ve
 * maaşını verecektir. Buna göre en yüksek maaşlı çalışanın adını
 * Calisan yapısını kullanarak ekrana yazan programı yazınız.
 * Programın örnek çalışması aşagıdaki gibidir:
 * Girdi:
 * 4
 * Mehmet
 * 17000
 * Aliye
 * 75000
 * Mustafa
 * 40000
 * Ayse
 * 35000
 * Output:
 * Aliye
 */
#include<stdio.h>

typedef struct calisan {
    char ad[50];
    int maas;
} Calisan;

int main()
{
    int calisanSayisi;
    Calisan calisanlar[30]; // Çalışanlar dizisi
    scanf("%d", &calisanSayisi); // Çalışan sayısını al
    for(int i=0; i<calisanSayisi; i++) { // Çalışan bilgilerini birer birer al
        scanf("%s%d", calisanlar[i].ad, &calisanlar[i].maas);
    }
    int maksIndeks = 0; // İlk çalışanın en yüksek maaşa sahip olduğunu varsayalım
    for(int i=1;i<calisanSayisi; i++) { // Diğer çalışanlar için döngü
        if(calisanlar[i].maas > calisanlar[maksIndeks].maas) { // Daha yüksek maaşlı bir
            maksIndeks = i;                                    // çalışan varsa güncelle
        }
    }
    printf("%s\n", calisanlar[maksIndeks].ad);
    return 0;
}
