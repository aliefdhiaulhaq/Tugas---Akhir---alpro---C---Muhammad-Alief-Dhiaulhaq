
# LAPORAN PERKEMBANGAN
### Disusun untuk Memenuhi Penugasan Proyek Akhir Individu

---

## IDENTITAS PENYUSUN

| Keterangan | Identitas |
|---|---|
| Nama | Muhammad Alief Dhiaulhaq |
| NIM | 2601339 |
| Kelas | 1B |
| Program Studi | Mekatronika dan Kecerdasan Buatan (MKB) |
| Kampus | UPI Purwakarta |
| Tahun | 2026 |

---

# BAB I. PENDAHULUAN

## 1.1 Latar Belakang

Ketersediaan fasilitas ruang kelas merupakan salah satu faktor penting dalam menunjang kenyamanan dan kelancaran proses perkuliahan. Berdasarkan pengamatan langsung selama mengikuti kegiatan perkuliahan, masih ditemukan permasalahan berupa kurangnya jumlah kursi dan meja serta adanya barang yang mengalami kerusakan.

Permasalahan tersebut dapat mengganggu aktivitas mahasiswa dan menyulitkan pengelola sarana dan prasarana dalam menentukan prioritas perbaikan maupun pemenuhan kebutuhan inventaris.

Berdasarkan permasalahan tersebut, dikembangkan sebuah program bernama **Sistem Pengelolaan dan Manajemen Barang di Dalam Kelas (SIMIK)** menggunakan bahasa pemrograman C.

## 1.2 Tujuan Proyek

Tujuan dari pengembangan proyek ini adalah:

1. Membantu pendataan inventaris barang di ruang kelas.
2. Mengetahui jumlah barang yang layak dan rusak.
3. Menghitung jumlah kekurangan barang berdasarkan kebutuhan ideal.
4. Menampilkan urutan prioritas barang yang mengalami kekurangan.
5. Mempermudah pencarian data inventaris.

## 1.3 Batasan Sistem

Program ini memiliki beberapa batasan sebagai berikut:

- Pengguna harus memasukkan data sesuai dengan aturan dan tipe data yang ditentukan.
- Program dijalankan melalui terminal menggunakan bahasa C.
- Pendataan difokuskan pada inventaris ruang kelas.
- Pengguna memasukkan nama barang dan nama ruangan secara mandiri.
- Kapasitas maksimal pendataan adalah 25 jenis barang.
- Program tidak menggunakan kode barang.
- Program tidak menangani pengadaan barang secara otomatis maupun pengelolaan anggaran.

---

# BAB II. PERANCANGAN SISTEM

## 2.1 Gambaran Umum Sistem

Sistem ini dirancang sebagai program pendataan inventaris yang memungkinkan pengguna memasukkan informasi barang berdasarkan ruangan tertentu.

Data yang dimasukkan kemudian diproses untuk mengetahui kondisi inventaris. Program membedakan jumlah barang yang masih layak digunakan dan jumlah barang yang rusak.

Hasil pengolahan tersebut digunakan untuk mengetahui jumlah kekurangan dan menentukan prioritas barang yang perlu diperhatikan.

## 2.2 Data yang Digunakan

Data yang direncanakan untuk setiap inventaris meliputi:

| No. | Data | Jenis |
|---|---|---|
| 1 | Nama barang | Teks |
| 2 | Nama ruangan | Teks |
| 3 | Kebutuhan ideal | Bilangan bulat |
| 4 | Jumlah barang layak | Bilangan bulat |
| 5 | Jumlah barang rusak | Bilangan bulat |
| 6 | Jumlah keseluruhan | Bilangan bulat |
| 7 | Jumlah kekurangan | Bilangan bulat |

Data tersebut dikelola menggunakan konsep **Array of Struct**.

## 2.3 Perhitungan Inventaris

Program menggunakan dua perhitungan utama.

**A. Jumlah keseluruhan barang**

Jumlah keseluruhan = Jumlah barang layak + Jumlah barang rusak.

**B. Jumlah kekurangan barang**

Jumlah kekurangan = Kebutuhan ideal - Jumlah barang layak.

Barang yang rusak tidak dihitung sebagai pemenuh kebutuhan karena tidak dapat digunakan sebagaimana mestinya.

Apabila jumlah barang layak sudah memenuhi kebutuhan ideal, jumlah kekurangan ditampilkan sebagai nol.

## 2.4 Algoritma yang Digunakan

**A. Linear Search**

Digunakan untuk mencari data barang berdasarkan nama barang yang dimasukkan oleh pengguna.

**B. Bubble Sort**

Digunakan untuk mengurutkan data barang berdasarkan jumlah kekurangan, mulai dari jumlah kekurangan terbesar hingga terkecil.

Dengan demikian, barang yang memiliki tingkat kekurangan paling besar dapat ditampilkan sebagai prioritas utama.

## 2.5 Rancangan Alur Program

Secara umum, program memiliki alur sebagai berikut:

1. Program dimulai.
2. Menampilkan menu utama.
3. Pengguna memilih fitur yang tersedia.
4. Program menjalankan fungsi sesuai pilihan.
5. Program menampilkan hasil pengolahan data.
6. Pengguna dapat kembali ke menu utama.
7. Program berakhir ketika pengguna memilih menu keluar.

---

# BAB III. PERKEMBANGAN IMPLEMENTASI PROGRAM

## 3.1 Lingkungan Pengembangan

Program dikembangkan menggunakan:

| Komponen | Keterangan |
|---|---|
| Bahasa pemrograman | C |
| Media pengembangan | Code editor dan terminal |
| Sistem pengoperasian | Program berbasis terminal |
| Pengelolaan kode | GitHub |

## 3.2 Fitur yang Dikembangkan

Pengembangan program dilakukan secara bertahap agar setiap fungsi dapat dipahami dan diuji sebelum digabungkan menjadi satu sistem.

### 1. Fitur Tambah Barang

Fitur ini digunakan untuk memasukkan data inventaris baru. Pengguna dapat mengisi nama barang, nama ruangan, kebutuhan ideal, jumlah barang layak, dan jumlah barang rusak.

### 2. Fitur Rekapitulasi dan Prioritas Barang

Fitur ini digunakan untuk menampilkan data inventaris yang telah dimasukkan serta melihat jumlah kekurangan barang.

Data kemudian diproses untuk mengetahui barang yang memiliki tingkat kekurangan lebih tinggi.

### 3. Fitur Pencarian Barang

Fitur ini dirancang untuk membantu pengguna menemukan data inventaris berdasarkan nama barang menggunakan algoritma Linear Search.

### 4. Fitur Penyortiran

Fitur ini dikembangkan menggunakan algoritma Bubble Sort untuk mengurutkan data berdasarkan jumlah kekurangan barang dari yang terbesar hingga terkecil.

## 3.3 Perkembangan Pengerjaan

Berikut merupakan tahapan proses pengerjaan proyek:

| Tanggal | Kegiatan |
|---|---|
| 2 Desember 2026 | Perancangan awal program, meliputi alur, proses, dan output yang dihasilkan. |
| 3 Desember 2026 | Pembuatan algoritma menggunakan flowchart dan penyusunan usulan masalah. |
| 4 Desember 2026 | Pembuatan algoritma dan program awal. |
| 5–6 Desember 2026 | Pengembangan dan penyelesaian program. |
| 7 Desember 2026 | Penyusunan repositori, pembuatan README, dan pengambilan video demonstrasi. |
| 8 Desember 2026 | Finalisasi proyek. |

---

# BAB IV. KENDALA DAN PENYELESAIAN

## 4.1 Kendala yang Dihadapi

Selama proses pengembangan program, terdapat beberapa kendala yang ditemukan, antara lain:

1. Masih mengalami kesulitan dalam memahami penggunaan array dan pengelolaan indeks data.
2. Mengalami kesulitan dalam memahami proses penyortiran data menggunakan Bubble Sort.
3. Masih mempelajari proses pencarian data menggunakan Linear Search.
4. Mengalami beberapa kesalahan penulisan kode dan kesalahan ketika menjalankan program melalui terminal.
5. Mencari solusi ketika pengguna memasukkan data yang tidak sesuai dengan perintah.

## 4.2 Upaya Penyelesaian

Untuk mengatasi kendala tersebut, dilakukan beberapa upaya:

1. Mempelajari kembali konsep dasar bahasa C secara bertahap.
2. Memahami fungsi dan parameter melalui contoh program sederhana.
3. Mempelajari proses penyortiran dengan menggunakan contoh angka.
4. Menguji setiap fitur secara bertahap sebelum menggabungkannya.
5. Memperbaiki kesalahan kode berdasarkan pesan error yang muncul.

---

# BAB V. KESIMPULAN DAN RENCANA PENGEMBANGAN

## 5.1 Kesimpulan

Proyek ini merupakan program berbasis bahasa C yang dirancang untuk membantu pendataan dan pemantauan inventaris ruang kelas.

Program dikembangkan dengan beberapa fitur utama, yaitu penambahan data barang, penampilan data inventaris, pencarian barang, serta penyortiran berdasarkan jumlah kekurangan.

Dalam proses pengembangannya, beberapa fitur telah mulai berhasil dibuat dan diuji secara bertahap. Namun, program masih memerlukan penyempurnaan dan pengujian menyeluruh agar seluruh fungsi dapat berjalan dengan baik.

## 5.2 Rencana Pengembangan Selanjutnya

Beberapa hal yang akan dilakukan pada tahap berikutnya adalah:

1. Menyelesaikan seluruh fungsi yang masih dalam proses pengembangan.
2. Mengintegrasikan seluruh fitur ke dalam menu utama.
3. Memastikan perhitungan jumlah kekurangan berjalan dengan benar.
4. Melakukan pengujian menggunakan beberapa data inventaris.
5. Memperbaiki kesalahan yang ditemukan selama pengujian.
6. Menyiapkan dokumentasi dan hasil akhir program.

---

# PENUTUP

Demikian laporan perkembangan proyek SIMIK tahap 2 ini dibuat sebagai dokumentasi proses perancangan dan implementasi program.

Diharapkan program ini dapat dikembangkan lebih lanjut sehingga mampu membantu pengelolaan inventaris ruang kelas secara lebih terstruktur dan efektif.
