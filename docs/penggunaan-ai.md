# Laporan Penggunaan Kecerdasan Buatan (AI)

* **Nama Mahasiswa:** Sayagha Jihad Al Haq
* **Proyek:** Sistem Pendataan Pasien Klinik Pratama (Bahasa C)
* **Perangkat AI:** Google Gemini

## Ruang Lingkup Penggunaan AI
Pemanfaatan AI dalam proyek ini dibatasi hanya sebagai alat bantu *debugging* untuk memperbaiki kesalahan kode pada bagian pengurutan data algoritma *Bubble Sort* di fungsi `urutkanData`. Seluruh perancangan struktur data, fungsi lainnya, serta pengujian program dikerjakan secara mandiri.

## Detail Perbaikan Error pada Bubble Sort

* **Kendala Awal:** Terjadi *error* kompilasi karena ketidakcocokan tipe data pada variabel penukar `temp` saat menukar dua elemen `struct Pasien`, serta kesalahan batas perulangan dalam yang menyebabkan perbandingan indeks melebihi jumlah data yang tersimpan.
* **Bantuan AI:** Menjelaskan penyebab *error* tipe data saat menukar isi `struct` dan membantu mengoreksi batas kondisi perulangan agar elemen `daftar[j]` dan `daftar[j + 1]` dibandingkan dengan tepat.
* **Perbaikan yang Diterapkan:**
  * Menggunakan deklarasi `struct Pasien temp` sebagai penampung sementara saat proses pertukaran data.
  * Mengatur batas perulangan dalam menjadi `j < jumlah - i - 1` agar tidak mengakses indeks di luar kapasitas data aktif.

## Verifikasi Mandiri
Setelah bagian *Bubble Sort* diperbaiki, program dikompilasi ulang di Code::Blocks tanpa *error* maupun *warning*, lalu diuji langsung menggunakan input data ber-ID acak untuk memastikan pengurutan berdasarkan Nomor ID dan Tanggal Kunjungan berjalan sesuai harapan.<img width="1545" height="726" alt="image" src="https://github.com/user-attachments/assets/13ba7490-c189-473d-8bc5-b4bb14d31125" />
<img width="1204" height="625" alt="image" src="https://github.com/user-attachments/assets/43ff378a-5eea-43ac-982d-6013a0cac8ef" />

