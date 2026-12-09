LAPORAN TUGAS AKHIR

SISTEM PENGELOLAAN DAN PENCATATAN AKTIVITAS OLAHRAGA SEDERHANA

1. Pendahuluan

1.1 Latar Belakang

Olahraga merupakan salah satu kegiatan penting untuk menjaga kebugaran dan kesehatan tubuh. Agar aktivitas olahraga dapat dilakukan secara teratur, diperlukan pengelolaan dan pencatatan yang baik.

Namun, pencatatan aktivitas olahraga terkadang masih dilakukan secara tidak terstruktur. Hal tersebut dapat menyulitkan seseorang dalam mengetahui riwayat latihan, jumlah pengulangan, dan durasi olahraga yang telah dilakukan.

Berdasarkan permasalahan tersebut, dibuat sebuah program sederhana menggunakan bahasa pemrograman C yang dapat membantu proses pengelolaan dan pencatatan aktivitas olahraga.

1.2 Tujuan

Tujuan pembuatan program ini adalah:
- Membantu mencatat aktivitas olahraga secara sederhana.
- Menyimpan informasi jenis olahraga, tanggal, sesi, jumlah pengulangan, dan durasi.
- Mempermudah pencarian riwayat aktivitas olahraga.
- Mengurutkan aktivitas berdasarkan durasi.
- Menampilkan ringkasan aktivitas olahraga yang telah dicatat.

2. Perancangan Program

2.1 Gambaran Umum

Program ini merupakan aplikasi berbasis terminal yang dibuat menggunakan bahasa pemrograman C. Program dirancang untuk digunakan oleh satu pengguna dalam mengelola aktivitas olahraga sederhana.

Jenis olahraga yang dicatat meliputi:
- Push Up
- Sit Up
- Skipping

Pencatatan aktivitas dibagi menjadi dua sesi, yaitu pagi dan sore. Setiap sesi memiliki batas total durasi maksimal 10 menit.

2.2 Struktur Data

Program menggunakan "struct Aktivitas" untuk mengelompokkan informasi setiap aktivitas olahraga.

Atribut yang digunakan meliputi:
1. "id": nomor identitas aktivitas.
2. "jenis": kode jenis olahraga.
3. "tanggal": tanggal pelaksanaan olahraga.
4. "sesi": kode sesi pagi atau sore.
5. "pengulangan": jumlah pengulangan olahraga.
6. "durasi": lama waktu olahraga dalam menit.

Data aktivitas disimpan menggunakan array dengan kapasitas maksimal 20 data dan dilengkapi lima data awal sebagai contoh.

2.3 Fungsi Program

Program memiliki beberapa fungsi utama, yaitu:
Fungsi| Kegunaan
"tampilMenu()"| Menampilkan pilihan menu utama.
"tambahAktivitas()"| Menambahkan data aktivitas olahraga.
"tampilAktivitas()"| Menampilkan seluruh riwayat aktivitas.
"cariAktivitas()"| Mencari aktivitas berdasarkan jenis olahraga.
"urutkanDurasi()"| Mengurutkan aktivitas berdasarkan durasi.
"ringkasanAktivitas()"| Menghitung ringkasan aktivitas olahraga.
"main()"| Mengatur jalannya program.

3. Implementasi Program

Program dikembangkan menggunakan bahasa pemrograman C dengan menerapkan beberapa konsep dasar Algoritma dan Pemrograman.

Konsep yang diterapkan meliputi:
1. Variabel dan Tipe Data: Digunakan untuk menyimpan informasi aktivitas olahraga, seperti ID, tanggal, jumlah pengulangan, dan durasi.
2. Struct: Digunakan untuk mengelompokkan beberapa atribut aktivitas olahraga dalam satu struktur data.
3. Array: Digunakan untuk menyimpan kumpulan data aktivitas dengan kapasitas maksimal 20 data.
4. Percabangan: Menggunakan "if-else" dan "switch-case" untuk menentukan pilihan menu dan melakukan pemeriksaan input.
5. Perulangan: Menggunakan "for" untuk mengolah data dan "do-while" untuk menampilkan menu secara berulang.
6. Fungsi: Digunakan untuk membagi program menjadi beberapa bagian berdasarkan tugas masing-masing.

Program memiliki lima fitur utama, yaitu penambahan aktivitas, penampilan riwayat, pencarian aktivitas, pengurutan durasi, dan ringkasan olahraga. Pengurutan data dilakukan menggunakan metode Bubble Sort berdasarkan durasi dari yang terkecil. Sementara itu, pencarian aktivitas dilakukan dengan memeriksa jenis olahraga pada setiap data menggunakan perulangan.

4. Hasil Pengujian

Pengujian dilakukan dengan menjalankan program melalui Visual Studio Code dan mencoba fitur-fitur yang tersedia.
Berdasarkan pengujian yang telah dilakukan, beberapa fitur yang diperiksa meliputi:
1. Penambahan data aktivitas olahraga.
2. Pemeriksaan input durasi yang tidak sesuai.
3. Pemeriksaan batas total durasi dalam satu sesi.
4. Penampilan seluruh riwayat aktivitas.
5. Pencarian aktivitas berdasarkan jenis olahraga.
6. Pengurutan data berdasarkan durasi.
7. Penampilan ringkasan aktivitas olahraga.
8. Pemeriksaan pilihan menu yang tidak valid.

Hasil pengujian menunjukkan bahwa program berhasil dijalankan dan fitur-fitur utama dapat digunakan sesuai dengan fungsi yang dirancang.

5. Kesimpulan

Berdasarkan proses perancangan, pengembangan, dan pengujian yang telah dilakukan, dapat disimpulkan bahwa program Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana berhasil dibuat menggunakan bahasa pemrograman C. Program ini dapat membantu pencatatan aktivitas olahraga seperti Push Up, Sit Up, dan Skipping, serta menyediakan fitur pencarian, pengurutan, dan ringkasan aktivitas.

Melalui pengerjaan proyek ini, saya juga memperoleh pemahaman dan pengalaman dalam menerapkan konsep dasar pemrograman C, khususnya penggunaan struct, array, fungsi, percabangan, dan perulangan.

6. Keterbatasan Program

Program yang dibuat masih memiliki beberapa keterbatasan, yaitu:
1. Data aktivitas hanya tersimpan selama program berjalan dan belum disimpan secara permanen.
2. Kapasitas penyimpanan dibatasi maksimal 20 aktivitas.
3. Pemeriksaan format tanggal masih sederhana dan belum memvalidasi tanggal secara lengkap.
4. Program hanya menyediakan tiga jenis olahraga, yaitu Push Up, Sit Up, dan Skipping.
5. Program masih dijalankan melalui terminal dan belum memiliki tampilan antarmuka grafis.