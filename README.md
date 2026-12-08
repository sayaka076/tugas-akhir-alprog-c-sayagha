# tugas-akhir-alprog-c-sayagha


SISTEM PENDATAAN PASIEN KLINIK PRATAMA
======================================================================

Program aplikasi berbasis terminal menggunakan bahasa C untuk membantu
operasional pencatatan kunjungan pasien harian dan rekapitulasi laporan
bulanan pada klinik pratama skala kecil.

Nama             : Sayagha Jihad Al Haq
Kelas            : [Isi Kelas Kamu]
Mata Kuliah      : Algoritma dan Pemrograman C
Video Presentasi : [Tempel Link Video YouTube atau Google Drive di Sini]


ALASAN MEMILIH PROGRAM
----------------------------------------------------------------------
Pada operasional klinik pratama skala kecil, pencatatan pasien yang
datang berobat masih sering dilakukan secara manual menggunakan buku
register harian. Cara manual ini menimbulkan beberapa masalah nyata
di lapangan:

1. Pencarian Data Lambat
   Saat antrean pendaftaran ramai atau pasien datang kembali, petugas
   kesulitan melacak riwayat kunjungan berdasarkan Nomor ID karena harus
   membuka halaman buku satu per satu.

2. Urutan Data Tidak Teratur
   Pencatatan susulan membuat urutan nomor ID maupun tanggal kunjungan
   di buku menjadi acak sehingga sulit dipantau.

3. Rekap Bulanan Rawan Salah Hitung
   Pemilik klinik membutuhkan waktu lama di akhir bulan untuk
   menjumlahkan total pasien per poli serta total pemasukan secara
   manual.

Program berbasis bahasa C ini dipilih sebagai solusi karena ringan
dijalankan di komputer spesifikasi standar tanpa membutuhkan koneksi
internet maupun database eksternal. Melalui penerapan struktur data
struct, array, fungsi modular, algoritma Linear Search, dan algoritma
Bubble Sort, seluruh proses pencatatan hingga laporan bulanan dapat
dilakukan secara otomatis, cepat, dan akurat.


FITUR UTAMA PROGRAM
----------------------------------------------------------------------
- Penyimpanan Data Terstruktur: Menyimpan hingga 20 data kunjungan
  pasien dalam satu sesi menggunakan struct Pasien yang memuat Nomor ID,
  Nama Pasien, Tanggal Kunjungan, Poli Tujuan, dan Biaya Berobat.
- Validasi Input Ketat: Menolak Nomor ID yang sudah terdaftar, tanggal
  di luar rentang 1-31, kode poli yang tidak sesuai, nominal biaya nol
  atau negatif, serta mencegah gangguan input buffer saat pengguna
  salah mengetik karakter.
- Pencarian Instan: Mencari detail kunjungan pasien berdasarkan Nomor
  ID menggunakan algoritma Linear Search.
- Pengurutan Data Otomatis: Mengurutkan daftar pasien berdasarkan Nomor
  ID maupun Tanggal Kunjungan menggunakan algoritma Bubble Sort.
- Rekap Laporan Bulanan: Menghitung total kunjungan, jumlah pasien Poli
  Umum dan Poli Gigi, total pemasukan klinik, rata-rata biaya per
  pasien, serta transaksi tertinggi secara otomatis.


STRUKTUR REPOSITORI DAN DOKUMENTASI
----------------------------------------------------------------------
tugas-akhir-alprog-c/
|-- README.md
|-- src/
|   |-- main.c
|-- docs/
    |-- usulan-masalah.md
    |-- rancangan.md
    |-- laporan.md
    |-- pengujian.md
    |-- catatan-proses.md
    |-- penggunaan-ai.md

Keterangan File:
- src/main.c              : Kode sumber utama program bahasa C
- docs/usulan-masalah.md  : Analisis masalah, tahap empathize, dan batasan
- docs/rancangan.md       : Rancangan struct, fungsi, dan pseudocode
- docs/laporan.md         : Laporan akhir proyek
- docs/pengujian.md       : Skenario dan hasil pengujian program
- docs/catatan-proses.md  : Catatan perkembangan tiap tahap pengerjaan
- docs/penggunaan-ai.md   : Dokumentasi pemanfaatan AI selama pengerjaan


CARA KOMPILASI DAN MENJALANKAN PROGRAM
----------------------------------------------------------------------
Opsi 1: Menggunakan Code::Blocks
1. Buka aplikasi Code::Blocks.
2. Pilih menu File > Open..., lalu buka file src/main.c.
3. Tekan tombol F9 atau klik menu Build > Build and run untuk
   mengompilasi sekaligus menjalankan jendela terminal program.

Opsi 2: Menggunakan Terminal (Compiler GCC)
1. Buka Command Prompt atau Terminal dan arahkan ke folder proyek.
2. Jalankan perintah kompilasi:
   gcc src/main.c -o klinik
3. Jalankan hasil kompilasi program:
   - Windows     : klinik.exe
   - Linux/macOS : ./klinik


TUTORIAL PENGGUNAAN PROGRAM
----------------------------------------------------------------------
Saat program dijalankan, layar terminal akan menampilkan menu utama
dengan pilihan angka 0 sampai 5. Ketik angka menu yang diinginkan lalu
tekan Enter.

1. Menambah Data Pasien Baru (Menu 2)
   Pilih menu 2 untuk mendaftarkan pasien baru, lalu isi data sesuai
   urutan berikut:
   - Nomor ID          : Angka unik lebih dari 0 (contoh: 1001)
   - Nama Pasien       : Nama lengkap pasien (contoh: Budi Santoso)
   - Tanggal Kunjungan : Angka tanggal 1 sampai 31 (contoh: 12)
   - Pilih Poli        : Ketik 1 untuk Poli Umum atau 2 untuk Poli Gigi
   - Biaya Berobat     : Nominal biaya tanpa titik/koma (contoh: 75000)

2. Menampilkan Seluruh Data Pasien (Menu 1)
   Pilih menu 1 untuk melihat seluruh catatan kunjungan yang tersimpan
   dalam format tabel berisi ID, Nama Pasien, Tanggal, Poli, dan Biaya.

3. Mencari Pasien Berdasarkan Nomor ID (Menu 3)
   Pilih menu 3, lalu masukkan Nomor ID yang dicari. Jika ditemukan,
   detail lengkap pasien akan tampil. Jika belum terdaftar, program
   menampilkan pemberitahuan bahwa data tidak ditemukan.

4. Mengurutkan Data Pasien (Menu 4)
   Pilih menu 4, lalu tentukan kriteria pengurutan:
   - Ketik 1 untuk mengurutkan berdasarkan Nomor ID (terkecil ke terbesar).
   - Ketik 2 untuk mengurutkan berdasarkan Tanggal Kunjungan (awal ke
     akhir bulan).

5. Melihat Rekap Laporan Bulanan Klinik (Menu 5)
   Pilih menu 5 untuk melihat ringkasan otomatis berupa total kunjungan,
   sisa kuota penyimpanan, jumlah pasien Poli Umum dan Poli Gigi, total
   pemasukan klinik, rata-rata biaya per pasien, serta transaksi tertinggi.

6. Keluar dari Program (Menu 0)
   Pilih menu 0 apabila pencatatan selesai untuk menutup program.
