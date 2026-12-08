# Laporan Akhir Proyek: Sistem Pendataan Pasien Klinik Pratama

* **Nama:** Sayagha Jihad Al Haq
* **Kelas:** 3B
* **Mata Kuliah:** Algoritma dan Pemrograman C

---

## 1. Latar Belakang dan Tujuan
Pada klinik pratama skala kecil, pencatatan pasien harian sering kali masih memakai buku tulis biasa. Ketika jumlah pasien bertambah, petugas kesulitan mencari riwayat kunjungan lewat nomor ID, urutan data sering acak jika ada catatan susulan, dan rekap pemasukan bulanan harus dihitung manual satu per satu.

Program terminal berbasis bahasa C ini dibuat untuk membantu petugas administrasi maupun pemilik klinik mencatat kunjungan pasien dalam satu bulan berjalan, mencari data dengan cepat berdasarkan nomor ID, mengurutkan daftar kunjungan, serta menghitung rekap laporan bulanan secara otomatis.

---

## 2. Implementasi Program

### A. Struktur Data
Program menggunakan `struct Pasien` yang disimpan ke dalam array `daftar` dengan kapasitas maksimal 20 data (`MAX_PASIEN = 20`). Saat program pertama kali dijalankan, `jumlahPasien` diset ke `0` agar petugas bisa langsung menginput data baru dari awal. Atribut di dalam `struct` terdiri dari:
* `id` (`int`): Nomor ID unik pasien.
* `nama` (`char[50]`): Nama lengkap pasien.
* `tanggal` (`int`): Tanggal kunjungan (1–31).
* `poli` (`int`): Kode tujuan berobat (`1` untuk Poli Umum, `2` untuk Poli Gigi).
* `biaya` (`int`): Biaya berobat dalam Rupiah.

### B. Pembagian Fungsi
Kode dipecah menjadi lima fungsi di luar `main()` agar lebih rapi dan mudah dicek:
1. `tampilkanData()`: Menampilkan seluruh isi array dalam bentuk tabel ke layar terminal.
2. `tambahData()`: Meminta input data pasien baru, mengecek validasi (ID tidak boleh kembar, tanggal 1–31, pilihan poli 1/2, biaya > 0), lalu menambah nilai `jumlahPasien` menggunakan pointer `*jumlah`.
3. `cariPasien()`: Mencari data pasien berdasarkan nomor ID.
4. `urutkanData()`: Mengurutkan isi tabel berdasarkan nomor ID atau tanggal kunjungan.
5. `rekapLaporan()`: Menghitung total kunjungan, jumlah pasien tiap poli, total pemasukan, rata-rata biaya per pasien, serta transaksi tertinggi.

### C. Algoritma yang Digunakan
* **Searching (Linear Search):** Digunakan pada fungsi `cariPasien()` dengan mengecek elemen array satu per satu dari indeks awal sampai cocok dengan ID yang dicari. Metode ini dipilih karena urutan data yang baru diinput ke klinik belum tentu terurut, dan untuk maksimal 20 data proses pencariannya tetap langsung ketemu.
* **Sorting (Bubble Sort):** Digunakan pada fungsi `urutkanData()` untuk membandingkan dua data yang bersebelahan lalu menukarnya memakai variabel sementara `struct Pasien temp`. Pengguna bisa memilih pengurutan berdasarkan nomor ID atau tanggal kunjungan dari yang terkecil ke terbesar.

---

## 3. Kendala Selama Pengerjaan dan Solusinya
Selama proses penulisan kode dan pengujian di Code::Blocks, ada beberapa masalah teknis yang sempat muncul dan berhasil diperbaiki:
* **Input nama terlewati & menu error:** Sisa karakter tombol Enter dari `scanf("%d")` membuat input nama pasien terlewati, dan program sempat berulang terus jika user salah mengetik huruf pada pilihan menu angka. Masalah ini diatasi dengan menambah spasi pada format `" %[^\n]"` dan membersihkan sisa karakter menggunakan `while (getchar() != '\n');`.
* **Kesalahan penulisan pada bagian searching:** Sempat terjadi salah ketik operator perbandingan (`=` yang seharusnya `==`) serta posisi pengecekan `if (!ditemukan)` yang keliru ditaruh di dalam perulangan `for`. Setelah diperbaiki dan ditambah `break;`, hasil pencarian berjalan normal.
* **Error tipe data pada Bubble Sort:** Variabel penukar `temp` sempat salah tipe data saat menukar isi `struct Pasien`, lalu diperbaiki dengan mendeklarasikannya sebagai `struct Pasien temp`.

---

## 4. Kesimpulan dan Pengembangan Selanjutnya
Seluruh fitur utama mulai dari pencatatan data, validasi input, pencarian ID, pengurutan tabel, hingga rekap laporan bulanan sudah berjalan sesuai rancangan dan bebas dari error kompilasi. 

Karena saat ini data masih disimpan di memori sementara (array) sehingga hilang ketika program ditutup, pengembangan berikutnya bisa diarahkan pada penggunaan operasi file (`fopen`, `fprintf`, `fscanf`) agar riwayat pasien tersimpan permanen ke dalam file `.txt` atau `.csv`.
