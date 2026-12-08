# Laporan Pengujian Program

* **Nama Mahasiswa:** Sayagha Jihad Al Haq
* **Proyek:** Sistem Pendataan Pasien Klinik Pratama (Bahasa C)
* **Compiler / IDE:** Code::Blocks (GCC)

## 1. Catatan Error & Perbaikan Selama Pengujian Awal
Pada saat proses kompilasi dan pengujian pertama kali di Code::Blocks, ditemukan cukup banyak *error* di beberapa baris kode, terutama pada bagian fitur pencarian (*Linear Search*) di fungsi `cariPasien`:

* **Salah Operator Perbandingan pada Searching:** Pada baris kondisi pengecekan ID, sempat tertulis satu tanda sama dengan (`if (daftar[i].id = cariId)`), sehingga program selalu menganggap data pertama cocok. Diperbaiki menjadi `==`.
* **Posisi Pengecekan `ditemukan` Keliru:** Baris `if (!ditemukan)` sempat diletakkan di dalam perulangan `for`, sehingga pesan *"ID tidak ditemukan"* tercetak berulang kali sebelum pengecekan selesai. Diperbaiki dengan memindahkannya ke luar blok `for` dan menambahkan `break;` saat data cocok.
* **Typo Nama Variabel & Kurang Titik Koma (`;`):** Terdapat beberapa *compile error* karena perbedaan huruf besar-kecil pada variabel (`cariID` dan `cariId`) serta lupa menutup baris `printf` dengan tanda titik koma.
* **Error di Bagian Lain:** Selain di *searching*, sempat terjadi *error* tipe data pada variabel `temp` di bagian *Bubble Sort* serta input nama yang terlewati akibat sisa tombol Enter di *buffer* `scanf`. Seluruh baris tersebut sudah diperbaiki hingga program dapat dikompilasi tanpa *error*.

## 2. Hasil Pengujian Fitur (Setelah Perbaikan)

| No | Skenario Pengujian | Input yang Dimasukkan | Hasil yang Diharapkan | Status |
| :--- | :--- | :--- | :--- | :--- |
| 1 | Menampilkan data saat masih kosong | Pilih menu `1` | Muncul pesan belum ada data pasien yang tercatat | Berhasil |
| 2 | Menambah 3 data pasien dengan ID acak | Pilih menu `2`, input ID `1003`, `1001`, dan `1002` | Ketiga data berhasil tersimpan ke dalam array | Berhasil |
| 3 | Mencari ID pasien yang terdaftar (*Searching*) | Pilih menu `3`, masukkan ID `1001` | Menampilkan detail lengkap pasien dengan ID `1001` | Berhasil |
| 4 | Mencari ID pasien yang tidak ada (*Searching*) | Pilih menu `3`, masukkan ID `9999` | Muncul peringatan bahwa ID `9999` tidak ditemukan | Berhasil |
| 5 | Mengurutkan data berdasarkan ID (*Sorting*) | Pilih menu `4`, lalu pilih opsi `1` | Tabel pasien tampil terurut dari ID `1001` hingga `1003` | Berhasil |
| 6 | Melihat rekap laporan bulanan klinik | Pilih menu `5` | Total kunjungan, jumlah per poli, total pemasukan, rata-rata, dan transaksi tertinggi tampil akurat | Berhasil |

## 3. Kesimpulan Pengujian
Setelah seluruh kesalahan penulisan baris kode pada bagian *searching*, *sorting*, dan validasi input diperbaiki, semua menu utama program berjalan normal dan siap digunakan.<img width="1303" height="655" alt="image" src="https://github.com/user-attachments/assets/cc16a931-e096-4e42-b182-40bea19983de" />
<img width="1157" height="237" alt="image" src="https://github.com/user-attachments/assets/d9b2145c-e3f5-4907-8d84-e28e4305b89f" />
<img width="1117" height="511" alt="image" src="https://github.com/user-attachments/assets/56d4f066-c662-4d30-ae7f-ee0d4119606b" />

