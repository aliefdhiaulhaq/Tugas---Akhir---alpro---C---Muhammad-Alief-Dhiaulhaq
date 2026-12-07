#include <stdio.h>

 int jumlahdata = 0;

int MAX = 25;

struct data {
    char namabarang[30];
    char namaruangan[30];
    int kebutuhanideal;
    int jumlahlayak;
    int jumlahrusak;
    int jumlahkeseluruhan;
    int jumlahkekurangan;


};
struct data inventaris[25];

void hitungbarang(int indeks);

void tambahbarang(void)
{
    int lanjut = 1;


    while (jumlahdata < MAX && lanjut == 1)
    {

        printf("\nMasukkan nama barang: ");
        scanf("%29s", inventaris[jumlahdata].namabarang);

        printf("Masukkan nama ruangan: ");
        scanf("%29s", inventaris[jumlahdata].namaruangan);

        printf("Masukkan kebutuhan ideal: ");
        scanf("%d", &inventaris[jumlahdata].kebutuhanideal);

        printf("Masukkan jumlah layak: ");
        scanf("%d", &inventaris[jumlahdata].jumlahlayak);

        printf("Masukkan jumlah rusak: ");
        scanf("%d", &inventaris[jumlahdata].jumlahrusak);


        hitungbarang(jumlahdata);

        jumlahdata++;

        printf("\nData barang berhasil dimasukkan!\n");

        if (jumlahdata < 3)
        {
            printf("Minimal memasukkan 3 jenis barang.\n");
            continue;
        }

        if (jumlahdata >= MAX)
        {
            printf("Kapasitas penyimpanan sudah penuh!\n");
            break;
        }

        printf("\nApakah ingin menambahkan barang lagi?\n");
        printf("1. Ya\n");
        printf("0. Tidak\n");
        printf("Pilihan: ");
        scanf("%d", &lanjut);
    }
}

void hitungbarang(int indeks)
{
    inventaris[indeks].jumlahkeseluruhan =
    inventaris[indeks].jumlahlayak +
    inventaris[indeks].jumlahrusak;

    if (inventaris[indeks].jumlahlayak >= inventaris[indeks].kebutuhanideal)
    {
        inventaris[indeks].jumlahkekurangan = 0;
    }
    else
    {
        inventaris[indeks].jumlahkekurangan =
        inventaris[indeks].kebutuhanideal -
        inventaris[indeks].jumlahlayak;
    }
}

void tampilkanbarang(void){
    for (int i = 0; i < jumlahdata; i++){

        printf("\nData barang ke - %d\n", i + 1);
        printf("Nama barang: %s\n", inventaris[i].namabarang);
        printf("Nama ruangan: %s\n", inventaris[i].namaruangan);
        printf("kebutuhan ideal: %d\n", inventaris[i].kebutuhanideal);
        printf("Jumlah layak: %d\n",inventaris[i].jumlahlayak);
        printf("jumlah rusak: %d\n", inventaris[i].jumlahrusak);
        printf("Jumlah kekurangan: %d\n", inventaris[i].jumlahkekurangan);
        printf("Jumlah keseluruhan: %d\n", inventaris[i].jumlahkeseluruhan);


    }
}
void penyortiran(void){
    // ini pake sorting
    int x,y;
    struct data temp;
    
    for (x = 0; x < jumlahdata - 1; x++){
        for(y = 0; y < jumlahdata - 1 - x; y++){

            if (inventaris[y].jumlahkekurangan < inventaris[y + 1].jumlahkekurangan){
                temp = inventaris[y];
                inventaris[y] = inventaris[y + 1];
                inventaris[y + 1] = temp;
            }
        }
    }
}

void rekapprioritas(void) {



    if (jumlahdata == 0) {
        printf("\nBelum ada data untuk dimasukan.\n");
        return;
    }

    penyortiran();

    printf("\n=== PRIORITAS KEKURANGAN BARANG ===\n");

    for (int i = 0; i < jumlahdata; i++) {

        printf("\nPrioritas %d\n", i + 1);

        printf("Nama barang : %s\n",
               inventaris[i].namabarang);

        printf("Ruangan     : %s\n",
               inventaris[i].namaruangan);

        printf("Kekurangan  : %d\n",
               inventaris[i].jumlahkekurangan);
    }
}



void caribarang(void) {
    char namadicari[10];
    int ditemukan = 0;
    int cocok;

    if (jumlahdata == 0) {
        printf("\nBelum ada data barang.\n");
    }
    else {
        printf("\nMasukkan nama barang yang dicari: ");
        scanf(" %s", namadicari);

        for (int i = 0; i < jumlahdata; i++) {

            cocok = 1;

            for (int j = 0;
                 inventaris[i].namabarang[j] != '\0' ||
                 namadicari[j] != '\0'; j++) {

                if (inventaris[i].namabarang[j] != namadicari[j]) {
                    cocok = 0;
                }
            }

            if (cocok == 1) {
                printf("\nBarang ditemukan!\n");

                printf("Nama Barang        : %s\n", inventaris[i].namabarang);
                printf("Nama Ruangan       : %s\n", inventaris[i].namaruangan);
                printf("Kebutuhan Ideal    : %d\n", inventaris[i].kebutuhanideal);
                printf("Jumlah Layak       : %d\n", inventaris[i].jumlahlayak);
                printf("Jumlah Rusak       : %d\n", inventaris[i].jumlahrusak);
                printf("Jumlah Keseluruhan : %d\n", inventaris[i].jumlahkeseluruhan);
                printf("Jumlah Kekurangan  : %d\n", inventaris[i].jumlahkekurangan);

                ditemukan = 1;
            }
        }

        if (ditemukan == 0) {
            printf("Barang tidak ditemukan, Silahakan input kembali pada menu pertama\n");
        }
    }
}

void isidatacontoh(void) {
    inventaris[0] = (struct data){"kursi", "mkb2", 60, 30, 12, 0, 0};
    inventaris[1] = (struct data){"meja", "mkb2", 30, 25, 3, 0, 0};
    inventaris[2] = (struct data){"papantulis", "mkb2", 2, 2, 0, 0, 0};
    inventaris[3] = (struct data){"proyektor", "mkb2", 2, 1, 1, 0, 0};
    inventaris[4] = (struct data){"AC", "mkb2", 2, 1, 1, 0, 0};

    jumlahdata = 5;
    for (int i = 0; i < jumlahdata; i++) {
        hitungbarang(i);
    }
}




int main (){

    
    int pilih;
    do
    {

    printf("\n=======================================\n");
    printf("  SISTEM PENDATAAN INVENTARIS BARANG  \n");
    printf("=======================================\n")  ; 

    printf("1.) Tambahkan Data Barang Fasilitas\n");
    printf("2.) Tampilkan Rekapitulasi & Prioritas Kekurangan\n");
    printf("3.) Cari Data Barang Fasilitas\n");
    printf("4.) Keluar program\n");

    printf("---------------------------------------\n");
    printf("[!] ingat untuk segera mematuhi perintah sesuai yang di minta\n");
    printf("[!] sebelum menambahkan data barang, silahkan pilih menu 1 terlebih dahulu\n");
    printf("lalu bisa memilih menu lainnya : ");
    scanf("%d", &pilih);
    

    switch (pilih)
    {
    case 1:
        tambahbarang();
        break;

    case 2:
        if (jumlahdata == 0) {
            isidatacontoh();
        }
        rekapprioritas();
        tampilkanbarang();
        break;

    case 3:
        caribarang();
        break;

    case 4:
        printf("\n terimakasih telah menggunakan program ini\n");
        break;

    default:
        printf("pilihan tidak tersedia silahkan pilih menu yang ada\n");
    }
} while (pilih != 4);
    return 0;
}