# Rancangan Program: Sistem Pendataan Pasien Klinik Pratama

* **Nama:** Sayagha Jihad Al Haq
* **Kelas:** [3B]
* **Mata Kuliah:** Algoritma dan Pemrograman C
<img width="1376" height="768" alt="image" src="https://github.com/user-attachments/assets/655f9549-6b29-4aaf-afbe-26e4d653ea88" />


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


