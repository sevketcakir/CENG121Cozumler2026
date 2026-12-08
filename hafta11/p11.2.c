/**
 * ==========================================================================================
 * EGZERSİZ 2: Struct Kullanarak Hareket ve Sektirme
 * ==========================================================================================
 * * GÖREV:
 * Aşağıdaki main fonksiyonu eksik bırakılmıştır. "Top" yapısını (struct) kullanarak
 * oyun döngüsünü tamamlayın.
 *
 * * YAPMANIZ GEREKENLER:
 * 1. Oyun Döngüsü (While) içinde topun konumunu, hızı kadar arttırın.
 * (Örn: top.konum.x += top.hiz.x)
 *
 * 2. Topun ekranın sağına veya soluna çarpıp çarpmadığını kontrol edin.
 * Çarpıyorsa, X hızını tersine çevirin (top.hiz.x *= -1).
 * (Ekran Genişliği: 600)
 *
 * 3. Topun ekranın altına veya üstüne çarpıp çarpmadığını kontrol edin.
 * Çarpıyorsa, Y hızını tersine çevirin.
 * (Ekran Yüksekliği: 400)
 *
 * 4. BeginDrawing() ve EndDrawing() arasında topu çizin.
 * (İpucu: DrawCircleV fonksiyonunu kullanabilirsiniz veya DrawCircle kullanabilirsiniz)
 * * ==========================================================================================
 */

#include "raylib.h"

// Topun özelliklerini tutan Struct yapısı
typedef struct {
    Vector2 konum;  // x ve y koordinatları
    Vector2 hiz;    // x ve y hızı
    float yaricap;  // Topun büyüklüğü
    Color renk;     // Topun rengi
} TopVerisi;

int main() {
    // Pencere Ayarları (Düşük Çözünürlük)
    const int ekranGenislik = 600;
    const int ekranYukseklik = 400;

    InitWindow(ekranGenislik, ekranYukseklik, "Egzersiz 2 - Struct ve Hareket");
    SetTargetFPS(60);

    // --- BAŞLANGIÇ DEĞERLERİ VERİLMİŞTİR ---
    TopVerisi top;
    // Topu ekranın tam ortasından başlatıyoruz (300, 200)
    top.konum = (Vector2){ (float)ekranGenislik/2, (float)ekranYukseklik/2 };
    top.hiz = (Vector2){ 4.0f, 3.0f }; // Hız vektörü
    top.yaricap = 20.0f;
    top.renk = DARKBLUE;

    // --- OYUN DÖNGÜSÜNÜ AŞAĞIYA YAZIN ---
    while (!WindowShouldClose()) {
        // 1. GÜNCELLEME (Update) KISMI:
        // Kodunuzu buraya yazın: Hareketi ve Çarpışmayı burada hesaplayın.
        top.konum.x += top.hiz.x; // Konum x'i güncelle
        top.konum.y += top.hiz.y; // Konum y'yi güncelle
        // Sola ya da sağa çarparsa hıx x'i tersine çevir
        if(top.konum.x <= top.yaricap || top.konum.x >= ekranGenislik - top.yaricap) {
            top.hiz.x *= -1;
        }
        // Alta ya da üste çarparsa hıx y'yi tersine çevir
        if(top.konum.y <= top.yaricap || top.konum.y >= ekranYukseklik - top.yaricap) {
            top.hiz.y *= -1;
        }

        // 2. ÇİZİM (Draw) KISMI:
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawCircleV(top.konum, top.yaricap, top.renk);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
