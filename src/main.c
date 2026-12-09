#include <stdio.h>
#define MAX 20

struct Aktivitas {
    int id, jenis, hari, bulan, tahun, pengulangan, durasi;
};

struct Aktivitas data[MAX] = {
    {1,1,1,12,2026,20,10}, {2,2,1,12,2026,20,10}, 
    {3,3,1,12,2026,30,10}, {4,1,2,12,2026,25,10},
    {5,2,2,12,2026,25,10}
};
int jumlah = 5;

void namaOlahraga(int jenis) {
    if (jenis == 1) printf("Push Up");
    else if (jenis == 2) printf("Sit Up");
    else if (jenis == 3) printf("Skipping");
}

int validasiTanggal(int h, int b, int t) {
    int maks;
    if (t < 1 || b < 1 || b > 12 || h < 1) return 0;
    if (b == 2) {
        maks = 28;
        if (t % 400 == 0 || (t % 4 == 0 && t % 100 != 0))
            maks = 29;
    } else if (b == 4 || b == 6 || b == 9 || b == 11)
        maks = 30;
    else
        maks = 31;
    return h <= maks;
}

void tampilMenu() {
    printf("\n=== MENU OLAHRAGA ===\n");
    printf("1. Tambah Aktivitas\n2. Tampilkan Aktivitas\n");
    printf("3. Cari Aktivitas\n4. Urutkan Durasi\n");
    printf("5. Ringkasan Olahraga\n0. Keluar\nPilih menu: ");
}

void tambahAktivitas() {
    int jenis, h, b, t, ulang, i;

    if (jumlah >= MAX) {
        printf("Data penuh!\n");
        return;
    }

    printf("1. Push Up\n2. Sit Up\n3. Skipping\nPilih jenis: ");
    scanf("%d", &jenis);

    if (jenis < 1 || jenis > 3) {
        printf("Jenis tidak valid!\n");
        return;
    }

    printf("Tanggal (hari bulan tahun): ");
    scanf("%d%d%d", &h, &b, &t);

    if (!validasiTanggal(h, b, t)) {
        printf("Tanggal tidak valid!\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        if (data[i].jenis == jenis && data[i].hari == h &&
            data[i].bulan == b && data[i].tahun == t) {
            printf("Aktivitas sudah dicatat!\n");
            return;
        }
    }

    printf("Jumlah pengulangan: ");
    scanf("%d", &ulang);

    if (ulang <= 0) {
        printf("Pengulangan harus lebih dari 0!\n");
        return;
    }

    data[jumlah].id = jumlah + 1;
    data[jumlah].jenis = jenis;
    data[jumlah].hari = h;
    data[jumlah].bulan = b;
    data[jumlah].tahun = t;
    data[jumlah].pengulangan = ulang;
    data[jumlah].durasi = 10;
    jumlah++;

    printf("Aktivitas berhasil ditambahkan!\n");
}

void tampilAktivitas() {
    int i;

    if (jumlah == 0) {
        printf("Belum ada aktivitas!\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        printf("\nID: %d\nOlahraga: ", data[i].id);
        namaOlahraga(data[i].jenis);
        printf("\nTanggal: %02d-%02d-%d\n",
            data[i].hari, data[i].bulan, data[i].tahun);
        printf("Pengulangan: %d kali\nDurasi: %d menit\n",
            data[i].pengulangan, data[i].durasi);
    }
}

void cariAktivitas() {
    int jenis, i, ketemu = 0;

    printf("1. Push Up\n2. Sit Up\n3. Skipping\nPilih jenis: ");
    scanf("%d", &jenis);

    if (jenis < 1 || jenis > 3) {
        printf("Jenis tidak valid!\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        if (data[i].jenis == jenis) {
            namaOlahraga(data[i].jenis);
            printf("\nTanggal: %02d-%02d-%d\n",
                data[i].hari, data[i].bulan, data[i].tahun);
            printf("Pengulangan: %d kali\n", data[i].pengulangan);
            ketemu = 1;
        }
    }

    if (!ketemu) printf("Aktivitas tidak ditemukan!\n");
}

void urutkanDurasi() {
    int i, j;
    struct Aktivitas temp;

    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - i - 1; j++) {
            if (data[j].durasi > data[j + 1].durasi) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    printf("Data diurutkan berdasarkan durasi.\n");
    tampilAktivitas();
}

void ringkasanAktivitas() {
    int i, total = 0, durasi = 0;
    int push = 0, sit = 0, skip = 0;

    for (i = 0; i < jumlah; i++) {
        total += data[i].pengulangan;
        durasi += data[i].durasi;

        if (data[i].jenis == 1) push++;
        else if (data[i].jenis == 2) sit++;
        else skip++;
    }

    printf("\n=== RINGKASAN OLAHRAGA ===\n");
    printf("Total aktivitas: %d\n", jumlah);
    printf("Total pengulangan: %d kali\n", total);
    printf("Total durasi: %d menit\n", durasi);
    printf("Push Up: %d\nSit Up: %d\nSkipping: %d\n",
        push, sit, skip);
}

int main() {
    int pilihan;

    do {
        tampilMenu();
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1: tambahAktivitas(); break;
            case 2: tampilAktivitas(); break;
            case 3: cariAktivitas(); break;
            case 4: urutkanDurasi(); break;
            case 5: ringkasanAktivitas(); break;
            case 0: printf("Program selesai!\n"); break;
            default: printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 0);

    return 0;
}