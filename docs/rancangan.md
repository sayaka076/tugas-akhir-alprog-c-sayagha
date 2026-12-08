# Rancangan Program: Sistem Pendataan Pasien Klinik Pratama

* **Nama:** Sayagha Jihad Al Haq
* **Kelas:** [3B]
* **Mata Kuliah:** Algoritma dan Pemrograman C

---

## 1. Rancangan Struktur Data
Program menyimpan data kunjungan pasien selama satu bulan di memori menggunakan *array of struct* dengan batas maksimal 20 pasien (`MAX_PASIEN = 20`).

```c
struct Pasien {
    int id;          // Nomor ID unik pasien
    char nama[50];   // Nama lengkap pasien
    int tanggal;     // Tanggal kunjungan (1-31)
    int poli;        // 1 = Poli Umum, 2 = Poli Gigi
    int biaya;       // Biaya berobat dalam Rupiah
};
<img width="1376" height="768" alt="image" src="https://github.com/user-attachments/assets/8f4a7777-52e6-4f97-bb69-b2fcb3a689bf" />
