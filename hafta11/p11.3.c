/**
 * DİKKAT !!!
 * Bu egzersizi yerel bilgisayarınızda çalıştırın. bilmoodle üzerinde klavye + fare
 * sorun çıkartıyor.
 * ==========================================================================================
 * EGZERSİZ 3: Gelişmiş Top Sektirmece
 * ==========================================================================================
 * * GÖREV:
 * Yerçekimine karşı koyarak topu havada tutun. Topa tıkladığınız noktaya göre
 * onu sağa veya sola yönlendirin.
 *
 * * YAPMANIZ GEREKENLER:
 *
 * 1. FİZİK ve HAREKET:
 * - Topun Y hızına 'yercekimi' ekleyin.
 * - Topun konumunu (X ve Y), hız vektörü kadar güncelleyin.
 *
 * 2. DUVARLARDAN SEKTİRME:
 * - Top ekranın sağına (ekranGenislik) veya soluna (0) çarparsa:
 * X hızını tersine çevirin (top.hiz.x *= -1).
 *
 * 3. TIKLAMA ve FIRLATMA:
 * - Eğer Fareye Tıklanırsa VE Fare topun üzerindeyse:
 * a) Topu yukarı fırlatın (top.hiz.y = -ziplamaGucu).
 * b) YATAY FIRLATMA: Farenin topa göre nerede olduğunu hesaplayın.
 * Formül: top.hiz.x = (top.konum.x - GetMouseX()) * 0.2f;
 * (Bu sayede topun soluna tıklarsanız sağa, sağına tıklarsanız sola gider)
 * c) Skoru 1 arttırın.
 *
 * 4. OYUN BİTİŞİ:
 * - Top ekranın altına düşerse oyunu bitirin.
 *
 * 5. ÇİZİM:
 * - Topu ve Skoru çizin.
 * * ==========================================================================================
 */

#include "raylib.h"

typedef struct {
    Vector2 konum;
    Vector2 hiz;
    float yaricap;
    Color renk;
} TopVerisi;

int main() {
    const int ekranGenislik = 600;
    const int ekranYukseklik = 400;

    InitWindow(ekranGenislik, ekranYukseklik, "Egzersiz 3 - Gelişmiş Sektirmece");
    SetTargetFPS(60);

    // Fizik Ayarları
    const float yercekimi = 0.5f;
    const float ziplamaGucu = 12.0f; // Biraz daha güçlü zıplasın

    int skor = 0;
    bool oyunBitti = false;

    // Top Başlangıç
    TopVerisi top;
    top.konum = (Vector2){ ekranGenislik / 2.0f, ekranYukseklik / 2.0f };
    top.hiz = (Vector2){ 2.0f, 0.0f }; // Hafif bir başlangıç hızı
    top.yaricap = 25.0f;
    top.renk = MAROON;

    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_R)) {
            top.konum = (Vector2){ ekranGenislik / 2.0f, ekranYukseklik / 2.0f };
            top.hiz = (Vector2){ 0.0f, 0.0f };
            skor = 0;
            oyunBitti = false;
        }

        // --- 1. GÜNCELLEME ---
        if (!oyunBitti) {

            // A) Yerçekimi ve Hareket
            // Kodunuzu buraya yazın (Hızı güncelle, Konumu güncelle):
            top.hiz.y += yercekimi;
            top.konum.x += top.hiz.x;
            top.konum.y += top.hiz.y;
            // B) Duvarlardan Sektirme (Sağ ve Sol)
            // Kodunuzu buraya yazın:
            // Sola ya da sağa çarparsa hıx x'i tersine çevir
            if(top.konum.x <= top.yaricap || top.konum.x >= ekranGenislik - top.yaricap) {
                top.hiz.x *= -1;
            }
            // C) Tıklama Kontrolü (Vektörel Fırlatma)
            if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON) &&
                CheckCollisionPointCircle(GetMousePosition(), top.konum, top.yaricap)) {
                // 1. Yukarı Fırlat
                top.hiz.y = -ziplamaGucu;
                // 2. Yana Fırlat (YENİ GÖREV)
                // Topun merkezi ile fare arasındaki farkı hıza dönüştürün.
                // Kodunuzu buraya yazın:
                top.hiz.x = (top.konum.x - GetMouseX()) * 0.2f;
                skor++;
            }

            // D) Yere Düşme Kontrolü
            if (top.konum.y > ekranYukseklik + top.yaricap) {
                oyunBitti = true;
            }
        }

        // --- 2. ÇİZİM ---
        BeginDrawing();
            ClearBackground(RAYWHITE);

            if (!oyunBitti) {
                // Topu Çiz
                DrawCircleV(top.konum, top.yaricap, top.renk);

                // Görsel İpucu: Topun merkezini göster (Küçük nokta)
                DrawCircleV(top.konum, 3, WHITE);

                DrawText(TextFormat("Skor: %d", skor), 10, 10, 30, LIGHTGRAY);
            }
            else {
                DrawText("OYUN BITTI!", 180, 150, 40, RED);
                DrawText(TextFormat("Skorunuz: %d", skor), 220, 200, 20, DARKGRAY);
                DrawText("'R' ile Tekrar Oyna", 200, 250, 20, GRAY);
            }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
