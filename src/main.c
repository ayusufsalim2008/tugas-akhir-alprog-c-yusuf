#include <stdio.h>
#include <string.h>

#define MAKS 20

// Struktur data olahraga
struct Olahraga {
    int id;
    char jenis[20];
    char tanggal[20];
    char sesi[10];
    int pengulangan;
    int durasi;
};

// Fungsi menampilkan menu
void menu() {
    printf("\n===== MENU OLAHRAGA =====\n");
    printf("1. Tambah Aktivitas\n");
    printf("2. Tampilkan Aktivitas\n");
    printf("3. Cari Aktivitas\n");
    printf("4. Urutkan Durasi\n");
    printf("5. Ringkasan Olahraga\n");
    printf("0. Keluar\n");
    printf("=========================\n");
}

// Fungsi menambah data
void tambah(struct Olahraga data[], int *jumlah) {
    int jenis, sesi, total = 0;

    if (*jumlah >= MAKS) {
        printf("Data sudah penuh!\n");
        return;
    }

    struct Olahraga baru;

    baru.id = *jumlah + 1;

    printf("\nPilih Jenis Olahraga:\n");
    printf("1. Push Up\n");
    printf("2. Sit Up\n");
    printf("3. Skipping\n");
    printf("Pilihan: ");
    scanf("%d", &jenis);

    if (jenis == 1)
        strcpy(baru.jenis, "Push Up");
    else if (jenis == 2)
        strcpy(baru.jenis, "Sit Up");
    else if (jenis == 3)
        strcpy(baru.jenis, "Skipping");
    else {
        printf("Jenis olahraga tidak valid!\n");
        return;
    }

    printf("Tanggal (DD-MM-YYYY): ");
    scanf("%19s", baru.tanggal);

    printf("\nPilih Sesi:\n");
    printf("1. Pagi\n");
    printf("2. Sore\n");
    printf("Pilihan: ");
    scanf("%d", &sesi);

    if (sesi == 1)
        strcpy(baru.sesi, "Pagi");
    else if (sesi == 2)
        strcpy(baru.sesi, "Sore");
    else {
        printf("Sesi tidak valid!\n");
        return;
    }

    printf("Jumlah pengulangan: ");
    scanf("%d", &baru.pengulangan);

    printf("Durasi (menit): ");
    scanf("%d", &baru.durasi);

    if (baru.pengulangan <= 0 ||
        baru.durasi <= 0 || baru.durasi > 10) {
        printf("Jumlah atau durasi tidak valid!\n");
        return;
    }

    // Menghitung total durasi pada tanggal dan sesi yang sama
    for (int i = 0; i < *jumlah; i++) {
        if (strcmp(data[i].tanggal, baru.tanggal) == 0 &&
            strcmp(data[i].sesi, baru.sesi) == 0) {
            total += data[i].durasi;
        }
    }

    if (total + baru.durasi > 10) {
        printf("Total durasi sesi tidak boleh lebih dari 10 menit!\n");
        return;
    }

    data[*jumlah] = baru;
    (*jumlah)++;

    printf("Aktivitas berhasil ditambahkan!\n");
}

// Fungsi menampilkan data
void tampilkan(struct Olahraga data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data olahraga!\n");
        return;
    }

    printf("\n===== RIWAYAT OLAHRAGA =====\n");

    for (int i = 0; i < jumlah; i++) {
        printf("\nID: %d\n", data[i].id);
        printf("Jenis: %s\n", data[i].jenis);
        printf("Tanggal: %s\n", data[i].tanggal);
        printf("Sesi: %s\n", data[i].sesi);
        printf("Pengulangan: %d kali\n", data[i].pengulangan);
        printf("Durasi: %d menit\n", data[i].durasi);
    }
}

// Fungsi mencari data (Linear Search)
void cari(struct Olahraga data[], int jumlah) {
    int pilihan, ketemu = 0;
    char target[20];

    if (jumlah == 0) {
        printf("Belum ada data untuk dicari!\n");
        return;
    }

    printf("\nCari Jenis Olahraga:\n");
    printf("1. Push Up\n");
    printf("2. Sit Up\n");
    printf("3. Skipping\n");
    printf("Pilihan: ");
    scanf("%d", &pilihan);

    if (pilihan == 1)
        strcpy(target, "Push Up");
    else if (pilihan == 2)
        strcpy(target, "Sit Up");
    else if (pilihan == 3)
        strcpy(target, "Skipping");
    else {
        printf("Pilihan tidak valid!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (strcmp(data[i].jenis, target) == 0) {
            printf("\nDitemukan: %s\n", data[i].jenis);
            printf("Tanggal: %s\n", data[i].tanggal);
            printf("Sesi: %s\n", data[i].sesi);
            printf("Pengulangan: %d\n", data[i].pengulangan);
            printf("Durasi: %d menit\n", data[i].durasi);
            ketemu = 1;
        }
    }

    if (ketemu == 0)
        printf("Data tidak ditemukan!\n");
}

// Fungsi mengurutkan data (Bubble Sort)
void urutkan(struct Olahraga data[], int jumlah) {
    struct Olahraga sementara;

    if (jumlah == 0) {
        printf("Belum ada data untuk diurutkan!\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].durasi > data[j + 1].durasi) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("Data berhasil diurutkan!\n");
    tampilkan(data, jumlah);
}

// Fungsi ringkasan olahraga
void ringkasan(struct Olahraga data[], int jumlah) {
    int totalDurasi = 0;
    int totalPengulangan = 0;

    if (jumlah == 0) {
        printf("Belum ada data olahraga!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        totalDurasi += data[i].durasi;
        totalPengulangan += data[i].pengulangan;
    }

    printf("\n===== RINGKASAN OLAHRAGA =====\n");
    printf("Jumlah aktivitas: %d\n", jumlah);
    printf("Total durasi: %d menit\n", totalDurasi);
    printf("Total pengulangan: %d kali\n", totalPengulangan);
}

// Program utama
int main() {

    struct Olahraga data[MAKS] = {
        {1, "Push Up", "01-12-2026", "Pagi", 20, 3},
        {2, "Sit Up", "01-12-2026", "Pagi", 15, 3},
        {3, "Skipping", "01-12-2026", "Sore", 100, 5},
        {4, "Push Up", "02-12-2026", "Pagi", 18, 2},
        {5, "Sit Up", "02-12-2026", "Sore", 20, 4}
    };

    int jumlah = 5;
    int pilihan;

    do {
        menu();

        printf("Masukkan pilihan: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                tambah(data, &jumlah);
                break;

            case 2:
                tampilkan(data, jumlah);
                break;

            case 3:
                cari(data, jumlah);
                break;

            case 4:
                urutkan(data, jumlah);
                break;

            case 5:
                ringkasan(data, jumlah);
                break;

            case 0:
                printf("Program selesai. Terima kasih!\n");
                break;

            default:
                printf("Pilihan menu tidak tersedia!\n");
        }

    } while (pilihan != 0);

    return 0;
}