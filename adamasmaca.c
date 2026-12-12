#include <stdio.h>

int main() {
    // Tahmin edilecek kelimenin harfleri
    char birinci = 'b';
    char ikinci = 'u';
    char ucuncu = 'r';
    char dorduncu = 's';
    char besinci = 'a';

    // Ekranda gizli olarak gosterilecek harfler
    char g1 = '-';
    char g2 = '-';
    char g3 = '-';
    char g4 = '-';
    char g5 = '-';

    char tahmin;
    int kalanhak = 7;

    printf("Adam Asmaca oyununa hosgeldiniz.\n");
    printf("Tahmin edeceginiz kelime 5 harfli.\n\n");

    // Hak bitene kadar devam eden ana oyun dongusu
    while (kalanhak > 0) {
        printf("Kelime: %c%c%c%c%c\n", g1, g2, g3, g4, g5);
        printf("Bir harf tahmin edin: ");
        scanf(" %c", &tahmin); // Bosluk karakteri onceki Enter tusunu yok sayar

        int dogrumu = 0; // Tahminin dogru olup olmadigini tutan bayrak (flag)

        // Kucuk ve buyuk harf duyarliligi kontrolu
        if (tahmin == birinci || tahmin == 'B') { g1 = birinci; dogrumu = 1; }
        if (tahmin == ikinci || tahmin == 'U')  { g2 = ikinci;  dogrumu = 1; }
        if (tahmin == ucuncu || tahmin == 'R')  { g3 = ucuncu;  dogrumu = 1; }
        if (tahmin == dorduncu || tahmin == 'S'){ g4 = dorduncu; dogrumu = 1; }
        if (tahmin == besinci || tahmin == 'A') { g5 = besinci; dogrumu = 1; }

        // Tahmin sonucuna gore can azaltma veya bilgilendirme
        if (dogrumu) {
            printf("Dogru tahmin!\n\n");
        } else {
            printf("Yanlis tahmin!\n");
            kalanhak--;
            printf("Kalan hak: %d\n\n", kalanhak);
        }

        // Tum harfler acildiysa oyunu kazanma kontrolu
        if (g1 == birinci && g2 == ikinci && g3 == ucuncu && g4 == dorduncu && g5 == besinci) {
            printf("Kazandiniz! Kelimeyi buldunuz: %c%c%c%c%c\n", g1, g2, g3, g4, g5);
            break;
        }

        // Hak sifirlandiginda oyunu kaybetme kontrolu
        if (kalanhak == 0) {
            printf("Kaybettiniz! Kelimeyi bulamadiniz. Dogru kelime: %c%c%c%c%c\n", birinci, ikinci, ucuncu, dorduncu, besinci);
        }
    }

    return 0;
}