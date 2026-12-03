Judul Proyek: Sistem Pengelolaan dan Pencatatan Aktivitas Olahraga Sederhana

1. Masalah:
   Berolahraga secara rutin merupakan salah satu cara untuk menjaga kebugaran tubuh. Namun, dalam praktiknya, pengelolaan jadwal dan pencatatan aktivitas olahraga, khususnya Push Up, Sit Up, dan Skipping, sering kali belum dilakukan secara terstruktur. Akibatnya, pengguna mengalami kesulitan dalam mengetahui jumlah pengulangan, durasi latihan, serta riwayat aktivitas olahraga yang telah dilakukan. Oleh karena itu, diperlukan sebuah program sederhana berbasis terminal yang dapat membantu mengatur jadwal dan mencatat aktivitas olahraga secara sistematis.

2. Pengguna:
   Target pengguna program ini adalah diri sendiri, dengan tujuan membangun kebiasaan dan meningkatkan konsistensi dalam berolahraga. Program ini berfungsi sebagai alat bantu pencatatan mandiri untuk mengelola serta memantau aktivitas olahraga harian, khususnya Push Up, Sit Up, dan Skipping.

3. Bukti Konteks:
   Berdasarkan pengalaman pribadi dalam melakukan aktivitas olahraga, pengaturan jadwal dan pencatatan hasil latihan merupakan hal penting untuk menjaga konsistensi berolahraga. Selama ini, pencatatan aktivitas olahraga belum dilakukan secara terstruktur. Akibatnya, informasi mengenai jumlah pengulangan, durasi latihan, dan riwayat olahraga terkadang sulit diketahui kembali.

4. Solusi dan Manfaat:
   Solusi yang ditawarkan adalah mengembangkan program berbasis terminal menggunakan bahasa pemrograman C sebagai sistem pengelolaan dan pencatatan aktivitas olahraga. Program ini menyediakan fitur untuk menambahkan data aktivitas, menampilkan seluruh riwayat olahraga, mencari aktivitas berdasarkan jenis olahraga, mengurutkan data berdasarkan durasi latihan, serta menampilkan ringkasan aktivitas olahraga. Program diharapkan dapat membantu pengguna mengelola jadwal, mengetahui hasil latihan, dan memantau riwayat aktivitas olahraga secara lebih teratur.

5. Batasan:
   Program ini berfokus pada tiga jenis olahraga, yaitu Push Up, Sit Up, dan Skipping. Aktivitas olahraga dibagi menjadi dua sesi dalam sehari, yaitu pagi dan sore. Setiap sesi memiliki batas total durasi maksimal 10 menit, sehingga keseluruhan aktivitas dalam satu sesi tidak boleh melebihi batas tersebut. Data yang dikelola meliputi ID aktivitas, jenis olahraga, tanggal pelaksanaan, waktu latihan, jumlah pengulangan gerakan, dan durasi latihan. Pengelolaan aktivitas mencakup pencatatan, penampilan riwayat, pencarian, pengurutan, dan penyajian ringkasan data olahraga.

6. Rencana Data:
   Data yang digunakan untuk mencatat dan mengelola aktivitas olahraga meliputi:
   - Jenis olahraga (Push Up, Sit Up, atau Skipping).
   - Tanggal pelaksanaan olahraga.
   - Waktu latihan (pagi atau sore).
   - Jumlah pengulangan gerakan.
   - Durasi latihan dalam menit.
   Data aktivitas olahraga akan disimpan menggunakan array of struct dengan kapasitas minimal 20 data dan menyediakan minimal 5 data contoh untuk demonstrasi. Program juga akan melakukan validasi agar total durasi seluruh aktivitas dalam satu sesi tidak melebihi 10 menit.

7. Rencana Sorting:
   Pengurutan data aktivitas olahraga dilakukan berdasarkan durasi latihan, mulai dari durasi terpendek hingga terpanjang. Pengurutan ini bertujuan memudahkan pengguna melihat dan membandingkan durasi aktivitas olahraga yang telah dicatat.

8. Rencana Searching:
   Pencarian data aktivitas olahraga dilakukan berdasarkan jenis olahraga, yaitu Push Up, Sit Up, atau Skipping. Fitur ini bertujuan memudahkan pengguna menemukan riwayat aktivitas olahraga tertentu tanpa harus memeriksa seluruh data secara manual.