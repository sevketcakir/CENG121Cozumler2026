#include<stdio.h>
#include<string.h>
#define KAYIT_SAYISI 50
/*
Bu programın yapması gerekenler:

1. Kullanıcıdan bir binary dosya adı alınacak. Bu dosyada
   aşağıda tanımlanan "Kitap" türünden en fazla 50 adet kayıt
   bulunabilir (bazı kayıtlar boş olabilir).

2. Binary dosyadaki kitap bilgileri işlenerek aşağıdaki
   bilgileri hesaplayıp ekrana yazdıracaktır:
   - Kitap sayısı (boş olmayan kayıtların sayısı).
   - Toplam kitap sayısı (stokların toplamı).
   - En fazla stok adeti.
   - Stoku bir olan kitap sayısı.
   - Alfabetik olarak en küçük kitap adı.
*/

typedef struct kitap {
    int kitap_no;         // Kitap ID
    char adi[150];        // Kitap adı
    char yazar[100];      // Yazar adı
    int stok;             // Stok adeti
} Kitap;

int main()
{
    Kitap kitaplar[KAYIT_SAYISI]; // Kitap dizisi, 50 elemanlı
    char dosya_adi[100]; // Kullanıcıdan alınacak dosya adını tutacak string(karakter dizisi)
    scanf("%99s", dosya_adi);// Kullanıcıdan dosya adını al
    // İstatistik bilgileri tutacak değişkenler
    int kitapSayisi = 0, toplamKitapSayisi = 0, enFazlaStokAdeti = 0, stokBirKitap = 0;
    int enKucukIndeks = 0;
    // Dosyayı okuma ve iki modda aç
    FILE * dosya = fopen(dosya_adi, "rb");
    if (dosya != NULL) { // Dosya başarılı biçimde açıldıysa
        fread(kitaplar, sizeof(Kitap), KAYIT_SAYISI, dosya); // Tüm kütüphaneyi diziye oku
        // Tüm kitapları dolaşacak döngü
        for(int i=0; i<KAYIT_SAYISI; i++) {
            if (kitaplar[i].kitap_no !=0) { // Eğer kayıt boş değilse
                kitapSayisi++; // Kitap sayısını 1 artır
                toplamKitapSayisi += kitaplar[i].stok; // Stok değerini stok kadar artır
                if(kitaplar[i].stok > enFazlaStokAdeti)
                    enFazlaStokAdeti = kitaplar[i].stok; // En fazla stok adetini güncelle
                if(kitaplar[i].stok == 1)
                    stokBirKitap++; // Stoku 1 olan kitapları artır
                if(strcmp(kitaplar[i].adi, kitaplar[enKucukIndeks].adi) < 0)
                    enKucukIndeks = i; // En küçük indeksi güncelle
            } // if (kitaplar[i].kitap_no !=0)
        } // for
        // İstatistikleri yazdır
        printf("Kitap sayısı: %d\n", kitapSayisi);
        printf("Toplam kitap sayısı: %d\n", toplamKitapSayisi);
        printf("En fazla stok adeti: %d\n", enFazlaStokAdeti);
        printf("Stoku bir olan kitap sayısı: %d\n", stokBirKitap);
        printf("En kucuk kitap adı: %s\n", kitaplar[enKucukIndeks].adi);

    }
    return 0;
}
