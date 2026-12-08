/**
 * Kullanıcıdan alınacak dosya adı ve n değerine göre
 * dosya içinde n uzunluklu kelime sayısını hesaplayan programı
 * yazmanız istenmektedir.
 * main fonksiyonunu değiştirmeyiniz. n_uzunluklu_kelime_sayisi
 * fonksiyonunu yazmanız yeterlidir.
 * bir serinin kelime olabilmesi için içinde sadece alfa
 * karakterlerin(a-z, A-Z) bulunması gerekmektedir. Bir önceki
 * uygulamadakine benzer hesaplanmalıdır.
 */
#include<stdio.h>
#include<ctype.h>
#include<stdbool.h>

int n_uzunluklu_kelime_sayisi(char *dosya_adi, int n) {
    /**
     * Buradaki yaklaşım, ilk problemin aksine dışardan içeri girince değil,
     * kelimenin uzunluğuna bakacağımız için içerden dışarı çıkınca kontrol edilmeli
     */
    FILE * dosya = fopen(dosya_adi, "r"); // Dosyayı aç
    if(dosya == NULL) return -1; // Dosya açılamazsa -1 döndür
    int ch; // okunacak karakter için değişken, EOF için int
    bool icinde = false; // Kelimenin içinde(mevcut karakter bir harf) olduğumuzu gösterir
    int ks = 0; // Kelime sayısı değişkeni
    int uzunluk = 0;
    while((ch = fgetc(dosya)) != EOF) { // Dosya sonuna gelene kadar karakter oku ve ch'ye ata
        if(isalpha(ch)) uzunluk++; // Alfabe karakteri ise uzunluğu artır
        if(icinde && !isalpha(ch)) { // içerden dışarı çıkıldı
            icinde = false;
            if(uzunluk == n) { // mevcut kelimenin uzunluğu n ise
                ks++;
            }
            uzunluk = 0; // dışardayız, uzunluğu sıfırla
        }
        else if(isalpha(ch)) { // Kelime içindeyiz
            icinde = true;
        }
    }
    return ks;
}

int main() {
    char dosya_adi[100];
    int n;
    scanf("%s%d", dosya_adi, &n);
    printf("%d\n", n_uzunluklu_kelime_sayisi(dosya_adi, n));
    return 0;
}
