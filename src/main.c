#include <stdio.h>
#include <locale.h>
#include "../include/rehber.h"

int main() {
    setlocale(LC_ALL, "Turkish");
    int secim;
    do {
        printf("\n--- Telefon Rehberi ---\n");
        printf("1-Ekle\n2-Listele\n3-Bul\n4-Sil\n5-Guncelle\n6-Sifirla\n0-Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &secim);

        switch (secim) {
            case 1: ekle(); break;
            case 2: listele(); break;
            case 3: bul(); break;
            case 4: sil(); break;
            case 5: guncelle(); break;
            case 6: sifirla(); break;
            case 0: printf("Cikis yapiliyor...\n"); break;
            default: printf("Gecersiz secim!\n");
        }
    } while (secim != 0);

    return 0;
}