#include <stdio.h>
#include <string.h>

#define MAX_PASIEN 20

struct Pasien {
    int id;
    char nama[50];
    int tanggal;
    int poli;
    int biaya;
};


void tampilkanData(struct Pasien daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada data pasien yang tercatat.\n");
        return;
    }

    printf("\n====================================================================\n");
    printf("%-6s | %-20s | %-8s | %-10s | %-12s\n", "ID", "Nama Pasien", "Tanggal", "Poli", "Biaya");
    printf("====================================================================\n");
    for (int i = 0; i < jumlah; i++) {
        printf("%-6d | %-20s | Tgl %-4d | %-10s | Rp%d\n",
               daftar[i].id,
               daftar[i].nama,
               daftar[i].tanggal,
               (daftar[i].poli == 1) ? "Umum" : "Gigi",
               daftar[i].biaya);
    }
    printf("====================================================================\n");
}


void tambahData(struct Pasien daftar[], int *jumlah) {
    if (*jumlah >= MAX_PASIEN) {
        printf("\n[!] Kapasitas penuh! Maksimal hanya %d data pasien.\n", MAX_PASIEN);
        return;
    }

    struct Pasien baru;
    printf("\n--- Tambah Data Pasien Baru ---\n");

    printf("Masukkan Nomor ID (contoh: 1001): ");
    if (scanf("%d", &baru.id) != 1 || baru.id <= 0) {
        while (getchar() != '\n');
        printf("[!] Nomor ID tidak valid. Harus berupa angka lebih dari 0.\n");
        return;
    }

    for (int i = 0; i < *jumlah; i++) {
        if (daftar[i].id == baru.id) {
            printf("[!] Nomor ID %d sudah terdaftar atas nama %s.\n", baru.id, daftar[i].nama);
            return;
        }
    }

    printf("Masukkan Nama Pasien: ");
    scanf(" %[^\n]", baru.nama);

    printf("Masukkan Tanggal Kunjungan (1-31): ");
    if (scanf("%d", &baru.tanggal) != 1 || baru.tanggal < 1 || baru.tanggal > 31) {
        while (getchar() != '\n');
        printf("[!] Tanggal tidak valid. Harus antara 1 sampai 31.\n");
        return;
    }

    printf("Pilih Poli (1 = Umum, 2 = Gigi): ");
    if (scanf("%d", &baru.poli) != 1 || (baru.poli != 1 && baru.poli != 2)) {
        while (getchar() != '\n');
        printf("[!] Pilihan poli tidak valid. Pilih 1 atau 2.\n");
        return;
    }

    printf("Masukkan Biaya Berobat (Rp): ");
    if (scanf("%d", &baru.biaya) != 1 || baru.biaya <= 0) {
        while (getchar() != '\n');
        printf("[!] Biaya berobat tidak valid. Harus lebih dari 0.\n");
        return;
    }

    daftar[*jumlah] = baru;
    (*jumlah)++;
    printf("[OK] Data pasien %s berhasil ditambahkan!\n", baru.nama);
}


void cariPasien(struct Pasien daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Data masih kosong, tidak ada yang bisa dicari.\n");
        return;
    }

    int cariId;
    printf("\n--- Cari Pasien Berdasarkan Nomor ID ---\n");
    printf("Masukkan Nomor ID yang dicari: ");
    if (scanf("%d", &cariId) != 1) {
        while (getchar() != '\n');
        printf("[!] Input ID harus berupa angka.\n");
        return;
    }

    int ditemukan = 0;
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].id == cariId) {
            printf("\n[OK] Data Pasien Ditemukan!\n");
            printf("------------------------------------\n");
            printf("Nomor ID          : %d\n", daftar[i].id);
            printf("Nama Pasien       : %s\n", daftar[i].nama);
            printf("Tanggal Kunjungan : Tanggal %d\n", daftar[i].tanggal);
            printf("Poli Tujuan       : %s\n", (daftar[i].poli == 1) ? "Poli Umum" : "Poli Gigi");
            printf("Biaya Berobat     : Rp%d\n", daftar[i].biaya);
            printf("------------------------------------\n");
            ditemukan = 1;
            break;
        }
    }

    if (!ditemukan) {
        printf("\n[!] Pasien dengan Nomor ID %d tidak ditemukan.\n", cariId);
    }
}


void urutkanData(struct Pasien daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Data masih kosong, tidak ada yang bisa diurutkan.\n");
        return;
    }

    int metode;
    printf("\n--- Urutkan Data Pasien ---\n");
    printf("1. Urutkan berdasarkan Nomor ID (Terkecil -> Terbesar)\n");
    printf("2. Urutkan berdasarkan Tanggal Kunjungan (Awal -> Akhir Bulan)\n");
    printf("Pilih kriteria pengurutan (1-2): ");
    if (scanf("%d", &metode) != 1 || (metode != 1 && metode != 2)) {
        while (getchar() != '\n');
        printf("[!] Pilihan pengurutan tidak valid.\n");
        return;
    }


    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            int perluTukar = 0;
            if (metode == 1 && daftar[j].id > daftar[j + 1].id) {
                perluTukar = 1;
            } else if (metode == 2 && daftar[j].tanggal > daftar[j + 1].tanggal) {
                perluTukar = 1;
            }

            if (perluTukar) {
                struct Pasien temp = daftar[j];
                daftar[j] = daftar[j + 1];
                daftar[j + 1] = temp;
            }
        }
    }

    printf("\n[OK] Data berhasil diurutkan!\n");
    tampilkanData(daftar, jumlah);
}


void rekapLaporan(struct Pasien daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada data pasien untuk direkap.\n");
        return;
    }

    int totalUmum = 0, totalGigi = 0;
    int totalPemasukan = 0;
    int idxTertinggi = 0;

    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].poli == 1) {
            totalUmum++;
        } else {
            totalGigi++;
        }

        totalPemasukan += daftar[i].biaya;

        if (daftar[i].biaya > daftar[idxTertinggi].biaya) {
            idxTertinggi = i;
        }
    }

    float rataRata = (float)totalPemasukan / jumlah;

    printf("\n=============================================\n");
    printf("       REKAP LAPORAN BULANAN KLINIK\n");
    printf("=============================================\n");
    printf("Total Kunjungan Pasien  : %d pasien (Sisa kuota: %d)\n", jumlah, MAX_PASIEN - jumlah);
    printf("  - Pasien Poli Umum    : %d pasien\n", totalUmum);
    printf("  - Pasien Poli Gigi    : %d pasien\n", totalGigi);
    printf("---------------------------------------------\n");
    printf("Total Pemasukan Klinik  : Rp%d\n", totalPemasukan);
    printf("Rata-rata Biaya/Pasien  : Rp%.0f\n", rataRata);
    printf("Transaksi Tertinggi     : %s (Rp%d)\n", daftar[idxTertinggi].nama, daftar[idxTertinggi].biaya);
    printf("=============================================\n");
}

int main() {
    struct Pasien daftar[MAX_PASIEN];
    int jumlahPasien = 0;
    int pilihan;

    do {
        printf("\n=== SISTEM PENDATAAN PASIEN KLINIK ===\n");
        printf("1. Tampilkan Semua Data Pasien\n");
        printf("2. Tambah Data Pasien Baru\n");
        printf("3. Cari Pasien (Berdasarkan Nomor ID)\n");
        printf("4. Urutkan Data Pasien\n");
        printf("5. Rekap Laporan Bulanan Klinik\n");
        printf("0. Keluar\n");
        printf("Pilih menu (0-5): ");

        if (scanf("%d", &pilihan) != 1) {
            while (getchar() != '\n');
            pilihan = -1;
        }

        switch (pilihan) {
            case 1:
                tampilkanData(daftar, jumlahPasien);
                break;
            case 2:
                tambahData(daftar, &jumlahPasien);
                break;
            case 3:
                cariPasien(daftar, jumlahPasien);
                break;
            case 4:
                urutkanData(daftar, jumlahPasien);
                break;
            case 5:
                rekapLaporan(daftar, jumlahPasien);
                break;
            case 0:
                printf("\nTerima kasih! Program selesai.\n");
                break;
            default:
                printf("\n[!] Pilihan menu tidak valid. Masukkan angka 0-5.\n");
        }
    } while (pilihan != 0);

    return 0;
}
