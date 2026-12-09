# Tugas---Akhir---alpro---C---Muhammad-Alief-Dhiaulhaq 

## KONTEKS DAN TARGET PENGGUNA

Dalam dunia perkuliahan ketersediaan fasilitas ruang kelas merupakan salah satu faktor kenyamanan dan kelancaran dalam menunjang proses perkuliahan. Berdasarkan pengalaman langsung saat mengikuti perkuliahan di kelas, masih sering ditemukan ruang kelas dengan jumlah kursi yang kurang atau rusak sehingga mahasiswa terpaksa duduk di lantai. Selama ini, pendataan kerusakan fasilitas masih dilakukan namun baru ditindaklanjuti setelah keluhan menumpuk, sehingga pengelola kesulitan menentukan prioritas perbaikan. Oleh karena itu, target pengguna program ini adalah staf pengelola sarana dan prasarana kampus agar dapat memantau jumlah, kondisi kelayakan, serta prioritas kekurangan fasilitas ruang kelas dengan lebih cepat dan transparan.

## SOLUSI DAN BATASAN

Solusi yang ditawarkan adalah membuat program berbasis terminal menggunakan bahasa C untuk mengelola dan memantau kondisi fasilitas akademik di dalam ruang kelas. Pengguna dapat menginput data barang pada setiap ruangan, kemudian program akan mengolah data berdasarkan kondisi fisik barang (layak atau rusak) serta menghitung selisih jumlah kekurangan dari kebutuhan idealnya. Dari pengolahan tersebut, program akan menampilkan rekapitulasi kondisi barang beserta urutan prioritas kekurangan fasilitas sehingga pihak pengelola kampus dapat menyusun laporan dan menindaklanjutinya dengan lebih mudah. Batasan program ini difokuskan hanya pada pendataan dan pengelolaan inventaris dengan maksimal 25 jenis barang. Selain itu, sistem tidak menangani pengadaan otomatis dan pengelolaan anggaran.

## RENCANA DATA, SORTING, DAN SEARCHING

Data yang digunakan meliputi nama barang, nama ruangan, jumlah keseluruhan barang, jumlah kebutuhan ideal, jumlah kekurangan, jumlah barang yang rusak, dan jumlah barang yang layak pada setiap ruangan. Data akan disimpan menggunakan *Array Of Struct*. Algoritma *Bubble Sort* mengurutkan barang berdasarkan jumlah kekurangan, dari terbesar ke terkecil, sedangkan *Linear Search* untuk mencari barang berdasarkan nama atau kode.

## RANCANGAN STRUCT DAN PERHITUNGAN

### Rancangan Data:
* **Nama Barang** : (Teks/String, Contoh : BANGKU, MEJA, PAPAN TULIS)
* **Nama Ruangan** : (Teks/String, Contoh : KELAS MKB B)
* **Jumlah Kebutuhan Ideal** : (Angka Bulat/Integer, Contoh : 60)
* **Jumlah Barang Layak** : (Angka Bulat/Integer, Contoh : 30)
* **Jumlah Barang Rusak** : (Angka Bulat/Integer, Contoh : 12)
* **Jumlah Keseluruhan Barang** : (Angka Bulat/Integer, Contoh : 42)
* **Jumlah Kekurangan** : (Angka Bulat/Integer, Contoh : 30)

### Perhitungan:
* `Jumlah keseluruhan = Jumlah Layak + Jumlah Rusak`
* `Jumlah Kekurangan = Kebutuhan Ideal – Jumlah Layak`

> **Catatan penting:** Barang yang rusak tidak dihitung sebagai pemenuh kebutuhan karena tidak bisa diduduki mahasiswa. Jadi, semakin besar angka Jumlah Kekurangan, semakin tinggi prioritas barang tersebut untuk segera ditangani.

### Rancangan Struct:

* **struct data** {
    *char namabarang[50];*
    *char namaruangan[30];*
    *int kebutuhanideal;*
    *int jumlahlayak;*
    *int jumlahrusak;*
    *int jumlahkeseluruhan;*
    *int jumlahkekurangan;*
};


* **Pada Fitur Pertama : (TAMBAH DATA BARANG)**  
  Pengguna akan menginput kode barang, nama barang, nama ruangan, jumlah kebutuhan ideal, jumlah layak dan jumlah rusak (maksimal 25 jenis), ketika pengguna menginput maka sistem akan otomatis menghitung jumlah kurang dan jumlah keseluruhan barang.
* **Pada Fitur Kedua : (REKAPITULASI & PRIORITAS)**  
  Sistem akan otomatis mengurutkan data menggunakan algoritma *Bubble Sort* berdasarkan jumlah kekurangan dari terbesar ke terkecil.
* **Pada Fitur Ketiga : (MENCARI DATA BARANG)**  
  Pengguna memasukkan kode atau nama yang sudah diketahui, lalu sistem akan mencocokkan nama atau kode barang yang dimasukkan dan akan menampilkan jumlah keseluruhan barang yang ada.
* **Pada Fitur Keempat : (Keluar Program)**  
  Keluar program dan bisa menginput ulang.

## ALUR DARI SETIAP FITUR DENGAN FLOWCHART

### 1. Alur Sistem Secara Umum
* **MULAI**
* **MENYIAPKAN 5 DATA CONTOH**
* **PENGGUNA MENGINPUT PILIHAN 1**
* **MEMANGGIL FUNGSI:** `tambahbarang()`
* **INPUT SEMUA YANG DIKETAHUI OLEH PENGGUNA**
* **HITUNG DATA DAN SIMPAN DATA, `jumlahdata++`**
* **Kondisi `Jumlah data >= 25`:**
  * **YA** $\rightarrow$ Menampilkan hasil dari setiap proses, dan menu kembali $\rightarrow$ **PILIHAN MENU**
  * **TIDAK** $\rightarrow$ Tampilkan Pesan “apakah ingin menambahkan barang lagi?” `1.Yes` `2.No`
    * **YA** $\rightarrow$ Kembali ke **INPUT SEMUA YANG DIKETAHUI OLEH PENGGUNA**
    * **TIDAK** $\rightarrow$ Cek kondisi `Jumlah data < 3`
      * **YA** $\rightarrow$ Tampilkan Pesan “Minimal memasukkan 3 jenis barang” $\rightarrow$ Kembali ke **INPUT SEMUA YANG DIKETAHUI OLEH PENGGUNA**
      * **TIDAK** $\rightarrow$ Menampilkan hasil dari setiap proses, dan menu kembali $\rightarrow$ **PILIHAN MENU**
* **PILIHAN MENU (A):**
  * **MEMANGGIL 2:** `tampilkanbarang()`, `rekapprioritas()` $\rightarrow$ Kembali ke **PILIHAN MENU**
  * **MEMANGGIL 3:** `caribarang()` $\rightarrow$ Kembali ke **PILIHAN MENU**
  * **MEMANGGIL 4:** Menjalankan case 4 $\rightarrow$ MENAMPILKAN “terima kasih atas masukannya” $\rightarrow$ **SELESAI**

### 2. Alur pada Fitur Penginputan
* **MULAI**
* **MEMANGGIL:** `tambahbarang()`
* Pengguna Menginput data **(B):**
  * Input Nama Barang
  * Input Nama Ruangan
  * Input Kebutuhan Ideal
  * Input Jumlah Layak
  * Input Jumlah Rusak
* **MEMANGGIL FUNGSI:** `Hitungbarang()`
* `JumlahData++`
* Tampilkan “Data Berhasil Ditambahkan”
* **Kondisi `JUMLAHDATA >= 25`:**
  * **YA** $\rightarrow$ Menampilkan MENU $\rightarrow$ **SELESAI**
  * **TIDAK** $\rightarrow$ Tampilkan Pesan “apakah ingin menambahkan barang lagi?”
    * **YA** $\rightarrow$ Kembali ke **(B)**
    * **TIDAK** $\rightarrow$ Cek kondisi `Jumlah data < 3`
      * **YA** $\rightarrow$ Tampilkan Pesan “Minimal memasukkan 3 jenis barang” $\rightarrow$ Kembali ke **(B)**
      * **TIDAK** $\rightarrow$ Menampilkan MENU $\rightarrow$ **SELESAI**

### 3. Alur pada Fitur Pertama
* **MULAI**
* **PENGGUNA MENGINPUT PILIHAN 1**
* **MEMANGGIL FUNGSI 1:** `tambahbarang()`: `namabarang`, `namaruangan`, `kebutuhanideal`, `jumlahlayak`, `jumlahrusak`, `jumlahkeseluruhan`, `jumlahkekurangan`
* **MEMANGGIL FUNGSI:** `tampilkanbarang()`
* **MENAMPILKAN YANG SUDAH DIMASUKKAN PADA FITUR PERTAMA DENGAN URUTAN YANG SUDAH DIPROSES PADA FITUR KEDUA**
* **KEMBALI KE MENU**

### 4. Alur pada Fitur Kedua
* **MULAI**
* **PENGGUNA MENGINPUT PILIHAN 2**
* **MEMANGGIL FUNGSI 2:** `rekapprioritas()`
* **Kondisi `JUMLAHDATA == 0`:**
  * **YA** $\rightarrow$ MENAMPILKAN : “belum ada data untuk direkap” $\rightarrow$ **KEMBALI KE MENU**
  * **TIDAK** $\rightarrow$ **MEMANGGIL FUNGSI:** `Hitungbarang()` (`jumlahkekurangan = kebutuhanideal - jumlahlayak`) $\rightarrow$ **MEMANGGIL FUNGSI 2:** `bubblesort()` lalu mengurutkan barang berdasarkan jumlah kekurangan dari terbesar ke terkecil $\rightarrow$ Program menampilkan hasil: Nama barang, Nama ruangan, Jumlah kekurangan, Nomor prioritas $\rightarrow$ **KEMBALI KE MENU**

### 5. Alur pada Fitur Ketiga
* **MULAI**
* **PENGGUNA MENGINPUT PILIHAN 3**
* **MEMANGGIL FUNGSI:** `caribarang()`
* **Kondisi `JUMLAHDATA == 0`:**
  * **YA** $\rightarrow$ MENAMPILKAN : “belum ada data” $\rightarrow$ **KEMBALI KE MENU**
  * **TIDAK** $\rightarrow$ **PENGGUNA MENGINPUT NAMA BARANG** $\rightarrow$ **PROGRAM MELAKUKAN PERULANGAN UNTUK MENCOCOKKAN NAMA BARANG**
    * **Kondisi `COCOK?`:**
      * **YA** $\rightarrow$ **MENAMPILKAN DATA YANG COCOK** $\rightarrow$ **KEMBALI KE MENU**
      * **TIDAK** $\rightarrow$ **MENAMPILKAN : “belum ada data untuk ditampilkan”** $\rightarrow$ **KEMBALI KE MENU**

## G. Daftar Fungsi

1. `void hitungbarang(int indeks)` digunakan untuk menghitung jumlah keseluruhan dan kekurangan barang.
2. `void tambahbarang(void)` digunakan untuk memasukkan data barang fasilitas.
3. `void tampilkanbarang(void)` digunakan untuk menampilkan rekapitulasi data barang.
4. `void penyortiran(void)` digunakan untuk mengurutkan data berdasarkan jumlah kekurangan barang.
5. `void rekapprioritas(void)` digunakan untuk menghitung dan menampilkan barang yang diprioritaskan.
6. `void caribarang(void)` digunakan untuk mencari barang yang sebelumnya sudah dimasukkan.
7. `void isidatacontoh(void)` digunakan untuk mengisi contoh 5 data pada program.

## H. Cara Menjalankannya

* Menginput pada terminal : `gcc src/main.c -o main`
* Lalu lanjut menginput : `./main`  
  *\*diinput pada terminal*

## I. Link Repo dan Video

* **Repo** : https://github.com/aliefdhiaulhaq/Tugas---Akhir---alpro---C---Muhammad-Alief-Dhiaulhaq.git
* **Link YouTube** : https://youtu.be/qXFMMQptkro?feature=shared

## J. link menuju dokumen

Dapat di lihat di dalam dokumen di bawah ini:
- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan](docs/rancangan.pdf)
- [Laporan](docs/laporan.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Penggunaan-ai](docs/penggunaan-ai.md)
- [Pengujian](docs/Pengujian.pdf)




## k. Sumber Referensi

Berikut merupakan sumber yang digunakan sebagai bahan pembelajaran dan pendukung pengerjaan proyek:

1. **OpenAI. ChatGPT.** Digunakan sebagai alat bantu memahami konsep pemrograman C, menganalisis pesan kesalahan, serta memperoleh masukan dalam pengembangan program. https://chatgpt.com/
2. **Materi Perkuliahan.** Modul dan materi pembelajaran pemrograman bahasa C yang diberikan selama perkuliahan. Digunakan sebagai acuan dalam memahami konsep dasar pemrograman dan penerapannya.
3. **Google. Gemini.** Digunakan sebagai alat bantu memahami konsep pemrograman C, menganalisis pesan kesalahan pada saat mengcompile, serta memperoleh masukan dalam pengembangan program. https://gemini.google.com/