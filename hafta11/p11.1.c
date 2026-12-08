/**
 * ==========================================================================================
 * EGZERSİZ 1: Pencere Oluşturma ve Metin Yazdırma
 * ==========================================================================================
 * * GÖREV:
 * Raylib kütüphanesini kullanarak bir oyun penceresi oluşturun ve ekranın ortasına
 * isminizi veya bir mesaj yazdırın.
 *
 * * YAPMANIZ GEREKENLER:
 * 1. InitWindow() fonksiyonu ile 600x400 boyutunda bir pencere açın.
 * (Pencere başlığına "Egzersiz 1" yazabilirsiniz)
 *
 * 2. SetTargetFPS(60) fonksiyonunu çağırarak oyun hızını 60 kare/saniye yapın.
 *
 * 3. Oyun Ana Döngüsünü (Game Loop) oluşturun.
 * İpucu: while (!WindowShouldClose()) { ... }
 *
 * 4. Döngü içinde sırasıyla şunları yapın:
 * - BeginDrawing()  -> Çizimi başlat
 * - ClearBackground(RAYWHITE) -> Arka planı beyaza boya
 * - DrawText("Merhaba Raylib!", 200, 200, 20, DARKGRAY) -> Ekrana yazı yaz
 * - EndDrawing()    -> Çizimi bitir
 *
 * 5. Döngüden sonra CloseWindow() ile pencereyi kapatmayı unutmayın.
 * * ==========================================================================================
 */

#include "raylib.h"
#define GENISLIK 600
int main() {
    // 1. PENCERE AYARLARI:
    // Kodunuzu buraya yazın (InitWindow, SetTargetFPS)
    InitWindow(GENISLIK, 400, "Egzersiz 1"); // Pencereyi başlat
    SetTargetFPS(60); // FPS'i sabitle
    // 2. OYUN ANA DÖNGÜSÜ:
    // Kodunuzu buraya yazın (while, BeginDrawing, EndDrawing vb.)
    while(!WindowShouldClose()) {
        BeginDrawing(); // Çizim işlemlerini başlat
        ClearBackground(RAYWHITE); // Arka planı temizle
        float x = (GENISLIK - MeasureText("Merhaba, Raylib!", 20)) / 2; // x konumunu belirle
        DrawText("Merhaba, Raylib!", x, 180, 20, DARKPURPLE); // Metni çizdir
        EndDrawing(); // Çizim işlemlerini bitir
    }
    // 3. KAPANIŞ:
    // Kodunuzu buraya yazın (CloseWindow)
    CloseWindow();

    return 0;
}
