# Telefon Rehberi Yönetim Sistemi (C)

Bu proje, C programlama dili kullanılarak geliştirilmiş, dosya tabanlı bir rehber yönetim sistemidir. Modüler bir yapıya sahiptir ve verileri kalıcı olarak saklar.

## 🚀 Özellikler
* **Kayıt Ekleme:** Yeni kişileri rehbere ekler.
* **Listeleme:** Kayıtlı tüm kişileri görüntüler.
* **Arama:** İsim üzerinden hızlı arama yapar.
* **Güncelleme & Silme:** Mevcut kayıtları düzenlemeye olanak tanır.
* **Veri Kalıcılığı:** Kayıtlar `rehber.dat` dosyasında saklanır.

## 📁 Klasör Yapısı
* `src/`: Kaynak kodlar (`.c` dosyaları)
* `include/`: Başlık dosyaları (`.h` dosyaları)

## 🛠️ Derleme ve Çalıştırma
Projeyi derlemek için terminale şu komutu yazın:
```bash
gcc src/main.c src/rehber.c -I include -o rehber
./rehber