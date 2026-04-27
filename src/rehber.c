#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/rehber.h"

void ekle() {
    FILE *f = fopen(DOSYA, "a");
    if (!f) return;
    Kayit k;
    printf("Ad: "); scanf("%s", k.ad);
    printf("Soyad: "); scanf("%s", k.soyad);
    printf("Telefon: "); scanf("%s", k.telefon);
    fprintf(f, "%s %s %s\n", k.ad, k.soyad, k.telefon);
    fclose(f);
}

void listele() {
    FILE *f = fopen(DOSYA, "r");
    if (!f) { printf("Rehber henüz oluşturulmamış.\n"); return; }
    Kayit k;
    printf("\n--- REHBER ---\n");
    while (fscanf(f, "%s %s %s", k.ad, k.soyad, k.telefon) == 3) {
        printf("%s %s - %s\n", k.ad, k.soyad, k.telefon);
    }
    fclose(f);
}

void bul() {
    FILE *f = fopen(DOSYA, "r");
    if (!f) return;
    char aranacak[30];
    printf("Aranacak ad: "); scanf("%s", aranacak);
    Kayit k;
    int bulundu = 0;
    while (fscanf(f, "%s %s %s", k.ad, k.soyad, k.telefon) == 3) {
        if (strcmp(k.ad, aranacak) == 0) {
            printf("Bulundu: %s %s - %s\n", k.ad, k.soyad, k.telefon);
            bulundu = 1;
        }
    }
    if (!bulundu) printf("Kayit bulunamadi\n");
    fclose(f);
}

void sil() {
    FILE *f = fopen(DOSYA, "r");
    FILE *temp = fopen("temp.dat", "w");
    if (!f || !temp) return;
    char aranacak[30];
    printf("Silinecek ad: "); scanf("%s", aranacak);
    Kayit k;
    while (fscanf(f, "%s %s %s", k.ad, k.soyad, k.telefon) == 3) {
        if (strcmp(k.ad, aranacak) != 0) {
            fprintf(temp, "%s %s %s\n", k.ad, k.soyad, k.telefon);
        }
    }
    fclose(f); fclose(temp);
    remove(DOSYA); rename("temp.dat", DOSYA);
    printf("Kayit silindi.\n");
}

void guncelle() {
    FILE *f = fopen(DOSYA, "r");
    FILE *temp = fopen("temp.dat", "w");
    if (!f || !temp) return;
    char aranacak[30];
    printf("Guncellenecek ad: "); scanf("%s", aranacak);
    Kayit k;
    while (fscanf(f, "%s %s %s", k.ad, k.soyad, k.telefon) == 3) {
        if (strcmp(k.ad, aranacak) == 0) {
            printf("Yeni telefon: "); scanf("%s", k.telefon);
        }
        fprintf(temp, "%s %s %s\n", k.ad, k.soyad, k.telefon);
    }
    fclose(f); fclose(temp);
    remove(DOSYA); rename("temp.dat", DOSYA);
}

void sifirla() {
    FILE *f = fopen(DOSYA, "w");
    if (f) fclose(f);
    printf("Tum kayitlar silindi\n");
}