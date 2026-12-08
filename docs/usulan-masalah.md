# Usulan Masalah: Sistem Pendataan Pasien Klinik

* **Nama:** Sayagha Jihad Al Haq
* **Kelas:** 3B
* **Mata Kuliah:** Algoritma dan Pemrograman C

---

## 1. Latar Belakang Masalah
Di daerah pedesaan, rata-rata klinik atau praktik kesehatan skala kecil masih mencatat kunjungan pasien secara konvensional menggunakan buku tulis. Cara manual seperti ini cukup merepotkan bidan maupun tenaga medis saat melayani pasien sehari-hari, terutama dalam tiga hal berikut:
* **Sulit mencari data pasien:** Ketika pasien datang kembali untuk berobat, tenaga medis harus membolak-balik halaman buku satu per satu untuk mengecek nomor ID dan riwayat kunjungannya.
* **Urutan catatan tidak teratur:** Saat situasi sedang ramai atau ada pencatatan yang menyusul, urutan nomor ID dan tanggal kunjungan di buku menjadi acak.
* **Rekap bulanan memakan waktu:** Di akhir bulan, bidan atau petugas klinik harus menghitung ulang secara manual total pasien dan pemasukan dari catatan buku yang menumpuk.

## 2. Calon Pengguna
Program ini ditujukan untuk **bidan dan tenaga medis** di klinik pedesaan yang bertugas mencatat pendaftaran pasien harian sekaligus merekap laporan bulanan.

## 3. Solusi yang Diusulkan
Untuk memudahkan pekerjaan bidan dan tenaga medis, dibuat program berbasis terminal menggunakan bahasa C yang ringan dijalankan di komputer atau laptop standar tanpa perlu koneksi internet. Program ini menyediakan fitur:
* Pencatatan data pasien baru dilengkapi validasi input agar nomor ID tidak ganda.
* Pencarian data pasien secara cepat berdasarkan nomor ID menggunakan *Linear Search*.
* Pengurutan daftar pasien berdasarkan nomor ID atau tanggal kunjungan menggunakan *Bubble Sort*.
* Perhitungan rekap laporan bulanan otomatis, meliputi total kunjungan, jumlah pasien tiap poli, total pemasukan, rata-rata biaya, dan transaksi tertinggi.

## 4. Batasan Program
* Kapasitas penyimpanan maksimal 20 data pasien dalam satu sesi program berjalan.
* Layanan poli dibatasi pada dua pilihan, yaitu Poli Umum dan Poli Gigi.
* Data disimpan sementara di memori array selama aplikasi dibuka.
