# Catatan Proses Pengembangan Program

* **Nama:** Sayagha Jihad Al Haq
* **Kelas:** 3A
* **Mata Kuliah:** Algoritma dan Pemrograman C
* **Link Video Dokumentasi (YouTube):** https://youtu.be/JHcRhfpt2So

---

## 1. Perancangan Awal
Pengerjaan dimulai dari mengamati masalah pencatatan pasien di klinik pedesaan yang masih memakai buku tulis manual. Dari masalah tersebut, disusun rancangan data menggunakan `struct Pasien` serta pembagian lima fungsi utama (`tampilkanData`, `tambahData`, `cariPasien`, `urutkanData`, dan `rekapLaporan`) agar kode lebih teratur.

## 2. Penulisan Kode dan Perjuangan Mengatasi Banyak Error
Tahap penulisan kode di Code::Blocks menjadi bagian yang paling menantang karena muncul cukup banyak error saat program mulai dikompilasi dan diuji:
* **Error Kompilasi Dasar:** Pada percobaan awal, proses *build* berkali-kali gagal karena salah ketik nama variabel (perbedaan huruf besar-kecil seperti `cariID` dan `cariId`), lupa menutup baris dengan titik koma (`;`), serta salah menentukan tipe data variabel penukar `temp` saat menukar isi `struct` di bagian *Bubble Sort*.
* **Bug Logika pada Fitur Searching:** Setelah kode berhasil dikompilasi, hasil pencarian ID sempat keliru karena salah memakai tanda `=` (bukan `==`) dan meletakkan pengecekan `if (!ditemukan)` di dalam blok perulangan `for`.
* **Gangguan Input Terminal:** Saat diuji memasukkan data pasien, kolom nama sering terlewati otomatis setelah mengisi angka ID, dan program langsung error berulang tanpa henti jika salah mengetik huruf pada menu angka. Masalah ini akhirnya berhasil diatasi setelah menambahkan spasi pada format `" %[^\n]"` serta memasang pembersih sisa tombol Enter menggunakan `while (getchar() != '\n');`.
* **Perbaikan Pointer dan Data Awal:** Menyesuaikan parameter fungsi `tambahData` memakai pointer `*jumlah` agar total pasien di fungsi `main()` ikut bertambah, lalu mengosongkan data awal (`jumlahPasien = 0`) supaya alur penambahan data dari nol sampai pengurutan bisa diuji langsung.

## 3. Pengujian Akhir dan Dokumentasi
Setelah semua error tersebut berhasil diperbaiki satu per satu hingga program berjalan normal tanpa peringatan di Code::Blocks, proses dilanjutkan dengan merekam video demonstrasi program menggunakan OBS, mengunggahnya ke YouTube, dan merapikan seluruh berkas tugas ke repositori GitHub.
