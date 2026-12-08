/**
 * ==========================================================================================
 * EGZERSİZ 4: Hedef Avcısı (Klavye Kontrolü)
 * ==========================================================================================
 * * GÖREV:
 * Topu yere düşürmeden havada tutun ve ekranda beliren SARI HEDEFLERİ toplayın.
 *
 * * YAPMANIZ GEREKENLER:
 *
 * 1. FİZİK (YERÇEKİMİ):
 * - Topun Y hızına 'yercekimi' ekleyin.
 * - Topun konumunu (X ve Y), hız vektörü kadar güncelleyin.
 *
 * 2. KLAVYE KONTROLÜ:
 * - SPACE (Boşluk): Topu yukarı zıplatır (top.hiz.y = -ziplamaGucu).
 * - SAĞ OK: Topun X hızını arttırır (+0.5).
 * - SOL OK: Topun X hızını azaltır (-0.5).
 *
 * 3. HEDEFİ TOPLAMA (ÇARPIŞMA):
 * - Eğer Top ve Hedef çarpışırsa (CheckCollisionCircles):
 * a) Skoru 1 arttırın.
 * b) Hedefi rastgele yeni bir konuma taşıyın (GetRandomValue kullanın).
 *
 * 4. DUVARLAR ve SÜRTÜNME:
 * - Top sağa/sola çarparsa X hızını tersine çevirin.
 * - (İsteğe bağlı) X hızı her karede biraz azalsın (top.hiz.x *= 0.98).
 *
 * 5. OYUN BİTİŞİ:
 * - Top ekranın altına (zemine) düşerse oyunu bitirin.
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

    InitWindow(ekranGenislik, ekranYukseklik, "Egzersiz 3 - Hedef Avcısı");
    SetWindowState(FLAG_WINDOW_ALWAYS_RUN); // VPL Odak ayarı
    SetTargetFPS(60);

    // Fizik Ayarları
    const float yercekimi = 0.5f;
    const float ziplamaGucu = 10.0f;

    int skor = 0;
    bool oyunBitti = false;

    // Oyuncu Topu
    TopVerisi top;
    top.konum = (Vector2){ ekranGenislik / 2.0f, ekranYukseklik / 2.0f };
    top.hiz = (Vector2){ 0.0f, 0.0f };
    top.yaricap = 20.0f;
    top.renk = DARKBLUE;

    // Hedef (Yem)
    Vector2 hedefKonum = { 100.0f, 100.0f };
    float hedefYaricap = 15.0f;

    while (!WindowShouldClose()) {

        // --- 0. YENİDEN BAŞLATMA ---
        if (IsKeyPressed(KEY_R)) {
            top.konum = (Vector2){ ekranGenislik / 2.0f, ekranYukseklik / 2.0f };
            top.hiz = (Vector2){ 0.0f, 0.0f };
            skor = 0;
            oyunBitti = false;
            hedefKonum = (Vector2){ 100.0f, 100.0f };
        }

        if (!oyunBitti) {
            // --- 1. GÜNCELLEME ---
            // A) Fizik ve Hareket
            // Kodunuzu buraya yazın:
            top.hiz.y += yercekimi;
            top.konum.x += top.hiz.x;
            top.konum.y += top.hiz.y;
            // B) Klavye Kontrolü (SPACE, SAĞ, SOL)
            // Kodunuzu buraya yazın:
            if(IsKeyPressed(KEY_SPACE)) {
                top.hiz.y = -ziplamaGucu;
            }
            if(IsKeyDown(KEY_LEFT)) {
                top.hiz.x -= 0.5f;
            }
            if(IsKeyDown(KEY_RIGHT)) {
                top.hiz.x += 0.5f;
            }
            // C) Hedef Toplama Kontrolü
            // İpucu: CheckCollisionCircles(top.konum, top.yaricap, hedefKonum, hedefYaricap)
            // Kodunuzu buraya yazın:
            if(CheckCollisionCircles(top.konum, top.yaricap, hedefKonum, hedefYaricap)) {
                skor += 1;
                hedefKonum.x = GetRandomValue(top.yaricap, ekranGenislik - top.yaricap);
                hedefKonum.y = GetRandomValue(top.yaricap, ekranYukseklik - top.yaricap);
            }
            // D) Duvarlardan Sekme ve Zemin Kontrolü
            // Top sağa veya sola çarparsa seksin. Yere düşerse oyun bitsin.
            // Kodunuzu buraya yazın:
            // Sola ya da sağa çarparsa hıx x'i tersine çevir
            if(top.konum.x <= top.yaricap || top.konum.x >= ekranGenislik - top.yaricap) {
                top.hiz.x *= -1;
            }
            // Alta çarparsa
            if(top.konum.y >= ekranYukseklik - top.yaricap) {
                oyunBitti = true;
            }
        }

        // --- 2. ÇİZİM ---
        BeginDrawing();
            ClearBackground(RAYWHITE);

            if (!oyunBitti) {
                // Hedefi Çiz
                DrawCircleV(hedefKonum, hedefYaricap, GOLD);
                DrawCircleLines(hedefKonum.x, hedefKonum.y, hedefYaricap, ORANGE); // Çerçeve

                // Oyuncuyu Çiz
                DrawCircleV(top.konum, top.yaricap, top.renk);

                // Bilgi
                DrawText(TextFormat("Skor: %d", skor), 10, 10, 30, LIGHTGRAY);
                DrawText("SPACE: Uc | YON TUSLARI: Git | Hedefleri Topla!", 10, 370, 10, GRAY);
            }
            else {
                DrawText("OYUN BITTI!", 180, 150, 40, RED);
                DrawText(TextFormat("Topladiginiz Hedef: %d", skor), 190, 200, 20, DARKGRAY);
                DrawText("'R' ile Yeniden Basla", 220, 250, 20, GRAY);
            }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
