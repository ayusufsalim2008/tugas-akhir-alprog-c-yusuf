SISTEM PENGELOLAAN DAN PENCATATAN AKTIVITAS OLAHRAGA SEDERHANA MENGGUNAKAN PROGRAM BAHASA C

NAMA: Ahmad Yusuf Salim
NIM/KELAS: 2601183 / MKB 1A
MATA KULIAH: Algoritma & Pemrograman

1. Deskripsi Proyek

Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana merupakan program berbasis bahasa C yang dibuat untuk membantu mencatat dan mengelola aktivitas olahraga secara sederhana. Program ini berfokus pada tiga jenis olahraga, yaitu Push Up, Sit Up, dan Skipping. Pengguna dapat menambahkan data aktivitas olahraga berdasarkan tanggal dan jumlah pengulangan. Setiap aktivitas memiliki durasi tetap selama 10 menit. Program ini juga menyediakan fitur untuk menampilkan, mencari, mengurutkan, dan melihat ringkasan aktivitas olahraga.

2. Daftar Fitur & Pemetaan Konsep Program

2.1 Fitur Utama

Program ini memiliki beberapa fitur utama, yaitu:
1. Tambah Aktivitas: Menambahkan data olahraga berupa jenis olahraga, tanggal, dan jumlah pengulangan.
2. Tampilkan Aktivitas: Menampilkan seluruh data aktivitas olahraga yang telah tersimpan.
3. Cari Aktivitas: Mencari data berdasarkan jenis olahraga menggunakan algoritma Linear Search.
4. Urutkan Durasi: Mengurutkan data aktivitas berdasarkan durasi menggunakan algoritma Bubble Sort.
5. Ringkasan Aktivitas: Menampilkan jumlah aktivitas, total pengulangan, total durasi, dan jumlah masing-masing jenis olahraga.
6. Keluar: Mengakhiri program.

2.2 Pemetaan Konsep & Lokasi Kode

Konsep pemrograman yang diterapkan dalam program ini meliputi:
1. Struct: Digunakan untuk mengelompokkan data aktivitas olahraga, seperti ID, jenis olahraga, tanggal, jumlah pengulangan, dan durasi.
2. Array: Digunakan untuk menyimpan kumpulan data aktivitas olahraga dengan kapasitas maksimal 20 data.
3. Fungsi: Digunakan untuk membagi program menjadi beberapa bagian, seperti menambah, menampilkan, mencari, mengurutkan, dan membuat ringkasan aktivitas.
4. Linear Search: Digunakan untuk mencari jenis olahraga dengan memeriksa data satu per satu.
5. Bubble Sort: Digunakan untuk mengurutkan data aktivitas berdasarkan durasi dengan membandingkan data yang berdekatan.
6. Percabangan dan Perulangan: Digunakan untuk mengatur pilihan menu, validasi data, dan proses pengelolaan aktivitas.

3. Compiler/Lingkungan Pengujian, Perintah Kompilasi, Cara Menjalankan, dan Contoh Penggunaan

3.1 Lingkungan Pengujian

- Bahasa Pemrograman: C
- Compiler: GCC (MinGW-w64)
- Sistem Operasi: Windows
- Editor: Visual Studio Code

3.2 Perintah Kompilasi

Program ini merupakan aplikasi berbasis Command Line Interface (CLI). Pastikan compiler GCC sudah terpasang dan dapat digunakan melalui terminal.

Buka folder proyek melalui terminal Visual Studio Code, kemudian jalankan perintah berikut:

"gcc main.c -o main.exe"

Perintah tersebut digunakan untuk mengompilasi file "main.c" menjadi program yang dapat dijalankan dengan nama "main.exe".

3.3 Cara Menjalankan

Setelah proses kompilasi berhasil, jalankan program menggunakan perintah:

"./main.exe"

Perintah tersebut digunakan untuk menjalankan program melalui terminal Visual Studio Code pada Windows.

3.4 Contoh Penggunaan

Setelah program berhasil dijalankan, pengguna akan melihat tampilan menu utama sebagai berikut:

===== SISTEM PENGELOLAAN AKTIVITAS OLAHRAGA =====

1. Tambah Aktivitas
2. Tampilkan Aktivitas
3. Cari Aktivitas
4. Urutkan Durasi
5. Ringkasan Aktivitas
0. Keluar

Masukkan pilihan:

Sebagai contoh, ketika pengguna memilih menu 2, program akan menampilkan data aktivitas olahraga yang telah tersimpan.

===== DAFTAR AKTIVITAS OLAHRAGA =====

1. Push Up  - 01/12/2026 - 20 pengulangan - 10 menit
2. Sit Up   - 01/12/2026 - 20 pengulangan - 10 menit
3. Skipping - 01/12/2026 - 30 pengulangan - 10 menit
4. Push Up  - 02/12/2026 - 25 pengulangan - 10 menit
5. Sit Up   - 02/12/2026 - 25 pengulangan - 10 menit

Contoh tersebut merupakan ilustrasi tampilan berdasarkan data awal program.

4. Tautan Dokumentasi Proyek

Berikut merupakan beberapa file dokumentasi yang berkaitan dengan pembuatan program:

- Usulan Masalah: "Usulan Masalah" (./usulan-masalah)
- Rancangan Program: "Rancangan Program" (./rancangan-program)
- Pengujian & Kasus Uji: "Pengujian Program" (./pengujian-program)
- Catatan Proses: "Catatan Proses" (./catatan-proses)
- Pernyataan Penggunaan AI: "Penggunaan AI" (./penggunaan-ai)
- Laporan: "Laporan" (./laporan)

5. Link Video Presentasi
https://drive.google.com/file/d/1qJFIOP_czKUEx8UZzG9_tECtbBd_YSEz/view?usp=drive_link

Berikut merupakan tautan video presentasi mengenai proyek Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana:

Video Presentasi: [Masukkan tautan video di sini]

6. Keterbatasan Program dan Sumber Pustaka/Kode yang Digunakan

6.1 Keterbatasan Program

Program ini masih memiliki beberapa keterbatasan, yaitu:

1. Program hanya menyediakan tiga jenis olahraga, yaitu Push Up, Sit Up, dan Skipping.
2. Kapasitas penyimpanan data dibatasi maksimal 20 aktivitas.
3. Durasi setiap aktivitas ditetapkan selama 10 menit.
4. Data hanya tersimpan selama program berjalan dan akan hilang ketika program ditutup.
5. Program hanya dapat digunakan melalui terminal atau Command Line Interface (CLI).
6. Pengurutan berdasarkan durasi belum menunjukkan perubahan urutan karena seluruh aktivitas memiliki durasi yang sama.

6.2 Sumber Kode Lain yang Digunakan

Dalam proses pembuatan program, terdapat beberapa sumber pembelajaran yang digunakan sebagai referensi untuk memahami konsep pemrograman bahasa C, struktur data, algoritma, dan penyusunan alur program. Sumber tersebut antara lain:

1. Pembelajaran Array
   
   - Tautan: https://youtu.be/qGBkpkw1kgk?si=YUBg36VgWc1Tzzgw
   - Digunakan untuk memahami penggunaan array dalam menyimpan kumpulan data aktivitas olahraga.

2. Pembelajaran Struct
   
   - Tautan: https://youtu.be/S8q1RMvxf3o?si=Gr-xXh8mdvgUkhIA
   - Digunakan untuk memahami penggunaan struct dalam mengelompokkan atribut data aktivitas olahraga.

3. Pembelajaran Flowchart
   
   - Tautan: https://youtu.be/TN5hLn8ebxE?si=ntaSeUmJPwoucUQP
   - Digunakan untuk memahami penyusunan flowchart sebagai gambaran alur kerja program.

4. Pembelajaran Linear Search
   
   - Tautan: https://youtu.be/aWbTu_liS5A?si=M2cAkAi79zJb_9RK
   - Digunakan untuk memahami algoritma Linear Search yang diterapkan pada fitur pencarian jenis aktivitas olahraga dengan memeriksa data satu per satu.