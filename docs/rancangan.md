### RANCANGAN PROGRAM

1. Flowchart

File flowchart:
[ALURYUSUF](./image/FLOWCHART%20UCUP.jpg)

2. Rancangan Struct

2.1 Dasar Perancangan Atribut

Struktur data "struct Aktivitas" digunakan untuk mengelompokkan informasi setiap aktivitas olahraga. Data disimpan menggunakan Array dengan kapasitas maksimal 20 data.

2.2 Daftar Atribut

Atribut| Tipe Data| Keterangan
id| int| Nomor aktivitas
jenis| int| Jenis olahraga
hari| int| Tanggal aktivitas
bulan| int| Bulan aktivitas
tahun| int| Tahun aktivitas
pengulangan| int| Jumlah pengulangan
durasi| int| Durasi olahraga

2.3 Deklarasi Struct dalam Bahasa C

#define MAX 20

struct Aktivitas {
    int id;
    int jenis;
    int hari;
    int bulan;
    int tahun;
    int pengulangan;
    int durasi;
};

3. Deklarasi Fungsi

3.1 Daftar Fungsi

Nama Fungsi| Kegunaan
tampilMenu()| Menampilkan menu utama
tambahAktivitas()| Menambahkan aktivitas olahraga
tampilAktivitas()| Menampilkan riwayat olahraga
cariAktivitas()| Mencari aktivitas olahraga
urutkanDurasi()| Mengurutkan aktivitas berdasarkan durasi
ringkasanAktivitas()| Menampilkan ringkasan olahraga

3.2 Deklarasi Fungsi dalam Bahasa C

void tampilMenu();
void tambahAktivitas();
void tampilAktivitas();
void cariAktivitas();
void urutkanDurasi();
void ringkasanAktivitas();

4. Kode Program Non-Final

Kode non-final merupakan rancangan awal program untuk menggambarkan penggunaan "struct", Array, fungsi, percabangan, dan perulangan dalam bahasa C.

```C
#include <stdio.h>

#define MAX 20

struct Aktivitas {
    int id;
    int jenis;
    int hari;
    int bulan;
    int tahun;
    int pengulangan;
    int durasi;
};

void tampilMenu() {
    printf("\n=== MENU OLAHRAGA ===\n");
    printf("1. Tambah Aktivitas\n");
    printf("2. Tampilkan Aktivitas\n");
    printf("3. Cari Aktivitas\n");
    printf("4. Urutkan Durasi\n");
    printf("5. Ringkasan Olahraga\n");
    printf("0. Keluar\n");
}

void tambahAktivitas() {
    printf("Menambahkan aktivitas olahraga.\n");
}

void tampilAktivitas() {
    printf("Menampilkan riwayat olahraga.\n");
}

void cariAktivitas() {
    printf("Mencari aktivitas olahraga.\n");
}

void urutkanDurasi() {
    printf("Mengurutkan aktivitas berdasarkan durasi.\n");
}

void ringkasanAktivitas() {
    printf("Menampilkan ringkasan olahraga.\n");
}

int main() {
    int pilihan;

    do {
        tampilMenu();

        printf("Pilihan: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                tambahAktivitas();
                break;
            case 2:
                tampilAktivitas();
                break;
            case 3:
                cariAktivitas();
                break;
            case 4:
                urutkanDurasi();
                break;
            case 5:
                ringkasanAktivitas();
                break;
            case 0:
                printf("Program selesai.\n");
                break;
            default:
                printf("Pilihan tidak valid.\n");
        }

    } while (pilihan != 0);

    return 0;
}
```

Keterangan Kode:
- "struct" digunakan untuk mengelompokkan data aktivitas olahraga.
- Array digunakan untuk menyimpan data aktivitas.
- Fungsi digunakan untuk membagi proses program.
- "switch" digunakan untuk menentukan pilihan menu.
- "do-while" digunakan untuk mengulang menu sampai pengguna memilih keluar.

5. Kendala dan Upaya Perbaikan

5.1 Kendala

Kendala yang dihadapi adalah memahami penggunaan "struct", Array, fungsi, serta penerapan percabangan dan perulangan dalam bahasa C.

5.2 Upaya Perbaikan

Upaya yang dilakukan adalah mempelajari kembali konsep dasar bahasa C, memahami fungsi setiap bagian kode, serta menyusun program secara bertahap sesuai dengan flowchart.