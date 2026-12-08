
# USULAN MASALAH

## A. KONTEKS DAN TARGET PENGGUNA

Dalam dunia perkuliahan, ketersediaan fasilitas ruang kelas merupakan salah satu faktor kenyamanan dan kelancaran dalam menunjang proses perkuliahan.

Berdasarkan pengalaman langsung saat mengikuti perkuliahan di kelas, masih sering ditemukan ruang kelas dengan jumlah kursi yang kurang atau rusak sehingga mahasiswa terpaksa duduk di lantai.

Selama ini, pendataan kerusakan fasilitas masih dilakukan, namun baru ditindaklanjuti setelah keluhan menumpuk, sehingga pengelola kesulitan menentukan prioritas perbaikan.

Oleh karena itu, target pengguna program ini adalah staf pengelola sarana dan prasarana kampus agar dapat memantau jumlah, kondisi kelayakan, serta prioritas kekurangan fasilitas ruang kelas dengan lebih cepat dan transparan.

---

## B. SOLUSI DAN BATASAN

Solusi yang ditawarkan adalah membuat program berbasis terminal menggunakan bahasa C untuk mengelola dan memantau kondisi fasilitas akademik di dalam ruang kelas.

Pengguna dapat menginput data barang pada setiap ruangan, kemudian program akan mengolah data berdasarkan kondisi fisik barang (layak atau rusak) serta menghitung selisih jumlah kekurangan dari kebutuhan idealnya.

Dari pengolahan tersebut, program akan menampilkan rekapitulasi kondisi barang beserta urutan prioritas kekurangan fasilitas sehingga pihak pengelola kampus dapat menyusun laporan dan menindaklanjutinya dengan lebih mudah.

### Batasan Program

- Pendataan dan pengelolaan difokuskan pada inventaris fasilitas ruang kelas.
- Kapasitas maksimal pendataan adalah 20 jenis barang.
- Sistem tidak menangani pengadaan barang secara otomatis.
- Sistem tidak menangani pengelolaan anggaran.

---

## C. RENCANA DATA, SORTING, DAN SEARCHING

### 1. Data yang Digunakan

Data yang digunakan meliputi:

| No. | Data |
|---|---|
| 1 | Nama barang |
| 2 | Nama ruangan |
| 3 | Jumlah keseluruhan barang |
| 4 | Jumlah kebutuhan ideal |
| 5 | Jumlah barang yang rusak |
| 6 | Jumlah barang yang layak |

Data akan disimpan menggunakan konsep **Array of Struct**.

### 2. Algoritma Sorting

Algoritma **Bubble Sort** digunakan untuk mengurutkan barang berdasarkan jumlah kekurangan, dari terbesar ke terkecil.

### 3. Algoritma Searching

Algoritma **Linear Search** digunakan untuk mencari barang berdasarkan nama yang dimasukkan oleh pengguna.
