/**
 * Bir banka simülasyonu yapılmak istenmektedir. Programa sırasıyla
 * müşteri sayısı, müşterilerin adları, hesap hareketi sayısı ve hesap
 * hareketleri verilecektir. Bir hesap hareketi de hesap adı ve bakiye
 * değişimini temsil eder. Hesap hareketlerinden sonra bir müşterinin
 * adı verilecektir ve programın ilgili müşterinin bakiyesini ekrana
 * yazdırması istenmektedir. Programın örnek kullanımı aşagıdaki gibidir:
 *
 * Örnek girdi 1:
 * 9
 * SULTAN
 * YUSUF
 * ABDULLAH
 * MERYEM
 * BURAK
 * FURKAN
 * HACER
 * RECEP
 * EMRE
 * 5
 * MERYEM 500
 * MERYEM -900
 * HACER -600
 * EMRE -1000
 * RECEP -400
 * HACER
 *
 * Çıktı:
 * -600
 *
 * Örnek girdi 2:
 * 8
 * AYSEL
 * OSMAN
 * KADIR
 * BUSRA
 * SULTAN
 * TUGBA
 * MUSTAFA
 * METIN
 * 7
 * KADIR -300
 * KADIR -200
 * METIN -1000
 * KADIR 700
 * MUSTAFA 400
 * METIN 500
 * TUGBA 600
 * AYSEL
 *
 * Çıktı:
 * 0
 */
#include<stdio.h>
#include<string.h>

typedef struct hesap {
    char ad[50];
    int bakiye;
} Hesap;

void hesap_guncelle(Hesap hesap[], int hesap_sayisi, char *ad, int miktar) {
    // Tün hesapları dolaş
    for (size_t i = 0; i < hesap_sayisi; i++) {
        // Kişi bulunduysa
        if(strcmp(ad, hesap[i].ad) == 0) {
            hesap[i].bakiye += miktar; // Bakiyeyi güncelle
            return;                    // ve dön
        }
    }
}

/**
 * @brief bakiye_getir fonksiyonu sonradan eklenmiştir. hesap dizisinde, adı verilen kişinin
 * bakiyesini getirir
 *
 * @param hesap Hesap türünden dizi
 * @param hesap_sayisi Hesap sayısı
 * @param ad Aranan kişinin adı
 * @return int Kişinin bakiyesi, bulunamazsa 0 döner
 */
int bakiye_getir(Hesap hesap[], int hesap_sayisi, const char * ad) {
    // Tüm hesapları dolaş
    for (size_t i = 0; i < hesap_sayisi; i++)
    {
        // Aranan kişinin adına rastlanırsa
        if (strcmp(hesap[i].ad, ad) == 0) {
            return hesap[i].bakiye; // Bakiyeyi döndür
        }
    }
    return 0; // Eğer aranan kişi listede yoksa 0 döndür
 }

int main()
{
    int hesap_sayisi;
    scanf("%d", &hesap_sayisi); // Hesap sayısını al
    Hesap hesaplar[hesap_sayisi]; // Hesaplar dizisini oluştur(VLA)
    for (int i = 0; i < hesap_sayisi; i++) {
        scanf("%s", hesaplar[i].ad);// Hesap adlarını al
        hesaplar[i].bakiye = 0;     // Bakiyeleri sıfırla
    }
    int islem_sayisi; // İşlem sayısı
    char ad[50]; // İşlemlerdeki adları tutacak değişken
    int islem_tutari; // İşlem miktarını tutacak değişken
    scanf("%d", &islem_sayisi); // İşlem sayısını al
    for (int i = 0; i < islem_sayisi; i++) {
        scanf("%s%d", ad, &islem_tutari); // Adı ve miktarı al
        hesap_guncelle(hesaplar, hesap_sayisi, ad, islem_tutari); // Hesap güncelleme fonksiyonunu çağır
    }
    scanf("%s", ad); // Bakiyesi istenen kişinin adını al
    printf("%d", bakiye_getir(hesaplar, hesap_sayisi, ad)); // Bakiyeyi yazdır.
    return 0;
}
