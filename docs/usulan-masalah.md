### USULAN MASALAH

Judul Proyek: Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana

1. Identifikasi Masalah

   Berolahraga secara rutin merupakan salah satu cara untuk menjaga kebugaran tubuh. Namun, dalam pelaksanaannya, pencatatan aktivitas olahraga sering kali tidak dilakukan secara teratur. Hal ini dapat menyebabkan kesulitan dalam mengetahui jenis olahraga yang telah dilakukan, jumlah pengulangan, serta durasi latihan setiap harinya.
   Oleh karena itu, diperlukan sebuah program sederhana yang dapat membantu mengelola dan mencatat aktivitas olahraga agar lebih terstruktur dan mudah dipantau.

2. Pengguna Program

   Pengguna program ini adalah diri saya sendiri sebagai individu yang ingin mengelola dan mencatat aktivitas olahraga secara sederhana, khususnya Push Up, Sit Up, dan Skipping.

3. Bukti dan Konteks Permasalahan

   Permasalahan ini didasarkan pada kebutuhan pribadi dalam mengatur dan mencatat aktivitas olahraga yang dilakukan setiap pagi selama 30 menit. Waktu tersebut dibagi menjadi tiga jenis aktivitas, yaitu Push Up selama 10 menit, Sit Up selama 10 menit, dan Skipping selama 10 menit. Pencatatan diperlukan agar informasi mengenai jenis olahraga, tanggal, jumlah pengulangan, dan durasi latihan dapat diketahui serta dilihat kembali.

4. Solusi yang Diusulkan

   Solusi yang diusulkan adalah membuat program berbasis bahasa C dengan judul Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana.
   Program ini dirancang untuk membantu pengguna dalam:
   - Menambahkan catatan aktivitas olahraga.
   - Menampilkan riwayat aktivitas olahraga.
   - Mencari aktivitas berdasarkan jenis olahraga.
   - Mengurutkan aktivitas berdasarkan durasi latihan dari yang terkecil hingga terbesar.
   - Menampilkan ringkasan aktivitas olahraga, seperti jumlah aktivitas, total pengulangan, dan total durasi latihan.

5. Batasan Program

   Agar program tetap sederhana dan sesuai dengan materi yang dipelajari dalam mata kuliah Algoritma dan Pemrograman, batasan program ditentukan sebagai berikut:
   - Program hanya mencatat tiga jenis olahraga, yaitu Push Up, Sit Up, dan Skipping.
   - Aktivitas olahraga dilakukan setiap pagi dengan total durasi 30 menit.
   - Setiap jenis olahraga memiliki durasi tetap selama 10 menit.
   - Setiap jenis olahraga hanya dapat dicatat satu kali pada tanggal yang sama.
   - Data yang dicatat meliputi ID, jenis olahraga, tanggal, jumlah pengulangan, dan durasi latihan.
   - Program memiliki kapasitas maksimal sebanyak 20 data aktivitas.
   - Program dijalankan melalui terminal menggunakan bahasa pemrograman C.

6. Rencana Data yang Digunakan

   Data aktivitas olahraga akan disimpan menggunakan "struct" dan array dalam bahasa C.

   Atribut data yang digunakan meliputi: 
   Atribut| Keterangan
    ID| Nomor identitas aktivitas
   Jenis| Jenis olahraga
   Hari| Tanggal aktivitas
   Bulan| Bulan aktivitas
   Tahun| Tahun aktivitas
   Pengulangan| Jumlah pengulangan latihan
   Durasi| Lama aktivitas dalam menit

   Kapasitas array ditentukan sebanyak 20 data aktivitas dengan 5 data awal sebagai contoh.

7. Rencana Sorting

   Proses pengurutan data dilakukan berdasarkan durasi aktivitas olahraga, mulai dari durasi terkecil hingga terbesar.
   Algoritma yang digunakan adalah Bubble Sort, yaitu metode pengurutan dengan membandingkan dua data yang berdekatan dan menukarnya apabila urutannya belum sesuai.

8. Rencana Searching

   Proses pencarian data dilakukan berdasarkan jenis olahraga yang dipilih pengguna, yaitu Push Up, Sit Up, atau Skipping.
   Algoritma yang digunakan adalah Linear Search, yaitu metode pencarian dengan memeriksa data satu per satu hingga aktivitas dengan jenis olahraga yang dicari ditemukan atau seluruh data selesai diperiksa.