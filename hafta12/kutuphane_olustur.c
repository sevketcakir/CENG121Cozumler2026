#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <string.h>

#define KITAP_SAYISI 50
typedef struct kitap {
    int kitap_no;         // Kitap ID
    char adi[150];        // Kitap adı
    char yazar[100];      // Yazar adı
    int stok;             // Stok adeti
} Kitap;

Kitap tumKitaplar[101] = {
    {0, "To Kill a Mockingbird", "Harper Lee", 0},
    {0, "1984", "George Orwell", 0},
    {0, "Moby-Dick", "Herman Melville", 0},
    {0, "The Great Gatsby", "F. Scott Fitzgerald", 0},
    {0, "Pride and Prejudice", "Jane Austen", 0},
    {0, "The Catcher in the Rye", "J.D. Salinger", 0},
    {0, "The Hobbit", "J.R.R. Tolkien", 0},
    {0, "Harry Potter and the Sorcerer's Stone", "J.K. Rowling", 0},
    {0, "War and Peace", "Leo Tolstoy", 0},
    {0, "The Odyssey", "Homer", 0},
    {0, "The Brothers Karamazov", "Fyodor Dostoevsky", 0},
    {0, "Crime and Punishment", "Fyodor Dostoevsky", 0},
    {0, "The Divine Comedy", "Dante Alighieri", 0},
    {0, "Frankenstein", "Mary Shelley", 0},
    {0, "Brave New World", "Aldous Huxley", 0},
    {0, "The Picture of Dorian Gray", "Oscar Wilde", 0},
    {0, "Catch-22", "Joseph Heller", 0},
    {0, "Don Quixote", "Miguel de Cervantes", 0},
    {0, "The Grapes of Wrath", "John Steinbeck", 0},
    {0, "One Hundred Years of Solitude", "Gabriel Garcia Marquez", 0},
    {0, "The Shining", "Stephen King", 0},
    {0, "The Lord of the Rings", "J.R.R. Tolkien", 0},
    {0, "The Road", "Cormac McCarthy", 0},
    {0, "Beloved", "Toni Morrison", 0},
    {0, "The Handmaid's Tale", "Margaret Atwood", 0},
    {0, "The Alchemist", "Paulo Coelho", 0},
    {0, "The Catcher in the Rye", "J.D. Salinger", 0},
    {0, "The Hunger Games", "Suzanne Collins", 0},
    {0, "A Tale of Two Cities", "Charles Dickens", 0},
    {0, "The Fault in Our Stars", "John Green", 0},
    {0, "The Outsiders", "S.E. Hinton", 0},
    {0, "Dracula", "Bram Stoker", 0},
    {0, "The Chronicles of Narnia", "C.S. Lewis", 0},
    {0, "The Girl on the Train", "Paula Hawkins", 0},
    {0, "The Great Gatsby", "F. Scott Fitzgerald", 0},
    {0, "The Twilight Saga", "Stephenie Meyer", 0},
    {0, "The Secret Garden", "Frances Hodgson Burnett", 0},
    {0, "Anne of Green Gables", "Lucy Maud Montgomery", 0},
    {0, "Little Women", "Louisa May Alcott", 0},
    {0, "The Hunger Games", "Suzanne Collins", 0},
    {0, "The Kite Runner", "Khaled Hosseini", 0},
    {0, "The Girl with the Dragon Tattoo", "Stieg Larsson", 0},
    {0, "Gone with the Wind", "Margaret Mitchell", 0},
    {0, "The Diary of a Young Girl", "Anne Frank", 0},
    {0, "The Help", "Kathryn Stockett", 0},
    {0, "The Book Thief", "Markus Zusak", 0},
    {0, "The Silence of the Lambs", "Thomas Harris", 0},
    {0, "The Fault in Our Stars", "John Green", 0},
    {0, "The Goldfinch", "Donna Tartt", 0},
    {0, "The Art of War", "Sun Tzu", 0},
    {0, "The Chronicles of Narnia", "C.S. Lewis", 0},
    {0, "The Odyssey", "Homer", 0},
    {0, "The Bell Jar", "Sylvia Plath", 0},
    {0, "Wuthering Heights", "Emily Brontë", 0},
    {0, "The Three Musketeers", "Alexandre Dumas", 0},
    {0, "Les Misérables", "Victor Hugo", 0},
    {0, "The Count of Monte Cristo", "Alexandre Dumas", 0},
    {0, "A Game of Thrones", "George R.R. Martin", 0},
    {0, "The Secret History", "Donna Tartt", 0},
    {0, "The Martian", "Andy Weir", 0},
    {0, "The Help", "Kathryn Stockett", 0},
    {0, "The Road", "Cormac McCarthy", 0},
    {0, "The Hitchhiker's Guide to the Galaxy", "Douglas Adams", 0},
    {0, "The Shining", "Stephen King", 0},
    {0, "Sapiens: A Brief History of Humankind", "Yuval Noah Harari", 0},
    {0, "The Outsiders", "S.E. Hinton", 0},
    {0, "The Tipping Point", "Malcolm Gladwell", 0},
    {0, "The Subtle Art of Not Giving a F*ck", "Mark Manson", 0},
    {0, "The 5th Wave", "Rick Yancey", 0},
    {0, "The Handmaid's Tale", "Margaret Atwood", 0},
    {0, "Dune", "Frank Herbert", 0},
    {0, "The Hunger Games", "Suzanne Collins", 0},
    {0, "The Night Circus", "Erin Morgenstern", 0},
    {0, "Ready Player One", "Ernest Cline", 0},
    {0, "Ender's Game", "Orson Scott Card", 0},
    {0, "The Poisonwood Bible", "Barbara Kingsolver", 0},
    {0, "The Catcher in the Rye", "J.D. Salinger", 0},
    {0, "The Secret Garden", "Frances Hodgson Burnett", 0},
    {0, "The House on Mango Street", "Sandra Cisneros", 0},
    {0, "The Shadow of the Wind", "Carlos Ruiz Zafón", 0},
    {0, "Murder on the Orient Express", "Agatha Christie", 0},
    {0, "The Girl with the Dragon Tattoo", "Stieg Larsson", 0},
    {0, "The Silent Patient", "Alex Michaelides", 0},
    {0, "Big Little Lies", "Liane Moriarty", 0},
    {0, "Circe", "Madeline Miller", 0},
    {0, "The Night Manager", "John le Carré", 0},
    {0, "The Rosie Project", "Graeme Simsion", 0},
    {0, "Before We Were Strangers", "Renée Carlino", 0},
    {0, "Where the Crawdads Sing", "Delia Owens", 0},
    {0, "A Little Life", "Hanya Yanagihara", 0},
    {0, "The 100-Year-Old Man Who Climbed Out the Window and Disappeared", "Jonas Jonasson", 0},
    {0, "The Underground Railroad", "Colson Whitehead", 0},
    {0, "Normal People", "Sally Rooney", 0},
    {0, "The Nightingale", "Kristin Hannah", 0},
    {0, "Room", "Emma Donoghue", 0},
    {0, "The Couple Next Door", "Shari Lapena", 0},
    {0, "The Girl on the Train", "Paula Hawkins", 0},
    {0, "The Tattooist of Auschwitz", "Heather Morris", 0},
    {0, "The Light We Lost", "Jill Santopolo", 0},
    {0, "The Silent Corner", "Dean Koontz", 0},
    {0, "Eleanor Oliphant Is Completely Fine", "Gail Honeyman", 0}
};

void shuffle(int *array, size_t n) {
    for (size_t i = 0; i < n; i++) {
        size_t j = rand() % n;
        int t = array[i];
        array[i] = array[j];
        array[j] = t;
    }
}

void kutuphane_olustur(Kitap kitaplar[], int kitap_sayisi) {
    // Aynı kitap kaydından sadece 1 tane olması için her indeks 1 defa seçilir
    int indeksler[101];
    for (int i = 0; i < 101; i++) {
        indeksler[i] = i;
    }
    shuffle(indeksler, 101); // indeksleri karıştır
    for (int i = 0; i < kitap_sayisi; i++) {
        bool dolu = rand() % 2; // %50 ihtimalle dolu
        if (dolu) {
            Kitap kitap = tumKitaplar[indeksler[i]];
            kitap.stok = rand() % 10 + 1; // 1-10 arası stok sayısı
            kitap.kitap_no = i+1;
            kitaplar[i] = kitap;
        }
    }
}

int kitapSayisiHesapla(Kitap kitaplar[], int kitap_sayisi) {
    int adet = 0;
    for (int i = 0; i < kitap_sayisi; i++) {
        if (kitaplar[i].kitap_no != 0) {
            adet++;
        }
    }
    return adet;
}

int stoktakiToplamKitapSayisi(Kitap kitaplar[], int kitap_sayisi) {
    int toplam = 0;
    for (int i = 0; i < kitap_sayisi; i++) {
        if (kitaplar[i].kitap_no != 0) {
            toplam += kitaplar[i].stok;
        }
    }
    return toplam;
}

int enFazlaStokAdeti(Kitap kitaplar[], int kitap_sayisi) {
    int max = 0;
    for (int i = 0; i < kitap_sayisi; i++) {
        if (kitaplar[i].kitap_no != 0 && kitaplar[i].stok > max) {
            max = kitaplar[i].stok;
        }
    }
    return max;
}

int stokuBirOlanKitapSayisi(Kitap kitaplar[], int kitap_sayisi) {
    int adet = 0;
    for (int i = 0; i < kitap_sayisi; i++) {
        if (kitaplar[i].kitap_no != 0 && kitaplar[i].stok == 1) {
            adet++;
        }
    }
    return adet;
}

void adiEnKucukKitap(Kitap kitaplar[], int kitap_sayisi, char adi[]) {
    for (int i = 0; i < kitap_sayisi; i++)
    {
        if(kitaplar[i].kitap_no != 0)
        {
            strcpy(adi, kitaplar[i].adi);
            break;
        }
    }
    for (int i = 0; i < kitap_sayisi; i++)
    {
        if(kitaplar[i].kitap_no != 0 && strcmp(kitaplar[i].adi, adi) < 0)
        {
            strcpy(adi, kitaplar[i].adi);
        }
    }
}

int main() {
    srand(time(NULL));
    Kitap kitaplar[KITAP_SAYISI] = {};
    kutuphane_olustur(kitaplar, KITAP_SAYISI);
    FILE *file=fopen("kutuphane.dat", "wb");
    fwrite(kitaplar, sizeof(Kitap), KITAP_SAYISI, file);
    fclose(file);
    printf("Case=Tek test\n");
    printf("Input=kutuphane.dat\n");
    printf("Output=");
    printf("Kitap sayısı: %d\n", kitapSayisiHesapla(kitaplar, KITAP_SAYISI));
    printf("Toplam kitap sayısı: %d\n", stoktakiToplamKitapSayisi(kitaplar, KITAP_SAYISI));
    printf("En fazla stok adeti: %d\n", enFazlaStokAdeti(kitaplar, KITAP_SAYISI));
    printf("Stoku bir olan kitap sayısı: %d\n", stokuBirOlanKitapSayisi(kitaplar, KITAP_SAYISI));
    char kitap_adi[150];
    adiEnKucukKitap(kitaplar, KITAP_SAYISI, kitap_adi);
    printf("En kucuk kitap adı: %s\n", kitap_adi);

    return 0;
}
