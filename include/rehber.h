#ifndef REHBER_H
#define REHBER_H

#define DOSYA "rehber.dat"

typedef struct {
    char ad[30];
    char soyad[30];
    char telefon[20];
} Kayit;

// Fonksiyon prototipleri
void ekle();
void listele();
void bul();
void sil();
void guncelle();
void sifirla();

#endif