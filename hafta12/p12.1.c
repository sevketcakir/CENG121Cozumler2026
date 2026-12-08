/**
 * Kullanıcı tarafından adı verilen dosyayı açarak içindeki
 * kelime sayısını hesaplayan programı yazmanız istenmektedir.
 * main fonksiyonunu değiştirmeyiniz. kelime_sayisi fonksiyonunu
 * yazmanız yeterlidir.
 * Dosya içinde beyaz boşluk karakterleri ve noktalama işaretleri
 * bulunabilir. Kelimeleri değerlendirirken ard arda gelen
 * alfabetik karakterleri bir kelime olarak kabul edilecektir.
 * Verilen dosyalardaki karakterlerin kodlaması ASCII olarak
 * seçilmiştir, Unicode kodlama kullanılmamaktadır.
 * Örneğin aşağıdaki metindeki kelime sayısı 5'dir.
 * Metin: "Bu metindeki kelime-sayisi 5'dir."
 * Kelimeler:
 * Bu
 * metindeki
 * kelime
 * sayisi
 * dir
 */
#include<stdio.h>
#include<ctype.h>
#include<stdbool.h>

int kelime_sayisi(char *dosya_adi) {
    FILE * dosya = fopen(dosya_adi, "r"); // Dosyayı aç
    if(dosya == NULL) return -1; // Dosya açılamazsa -1 döndür
    int ch; // okunacak karakter için değişken, EOF için int
    bool icinde = false; // Kelimenin içinde(mevcut karakter bir harf) olduğumuzu gösterir
    int ks = 0; // Kelime sayısı değişkeni
    while((ch = fgetc(dosya)) != EOF) { // Dosya sonuna gelene kadar karakter oku ve ch'ye ata
        if(isalpha(ch) && !icinde) { // Mevcut karakter bir alfabe karakteri ise ve dışardaysak, dışarı -> içeri geçişi
            ks++; // Kelime sayısını artır
            icinde = true; // Kelime içindeyiz
        }
        else if(!isalpha(ch)) { // Mevcut karakter alfabe karakteri değilse
            icinde = false; // Kelime dışındayız
        }
    }
    return ks;
}

int main() {
    char dosya_adi[100];
    scanf("%s", dosya_adi);
    printf("%d\n", kelime_sayisi(dosya_adi));
    return 0;
}
