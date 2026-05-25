#include <stdio.h>
#include <stdlib.h>
#include <string.h>

git commit -m "Docs: Menambahkan detail pembagian tugas tim ECOSOLVE" -m "1. Muhammad Abrar Herlando (2506619341): Pengembang Logika Program dan Menu Utama
- Merancang struktur menu utama ECOSOLVE.
- Membuat sistem switch-case di fungsi main().
- Menghubungkan pilihan menu dengan fungsinya.
- Melakukan pengujian alur program.

2. Zefran Azis (2506583700): Pengembang Input Data dan Perhitungan Energi
- Mengembangkan fungsi tambahData().
- Membuat sistem input nama alat, daya, dan durasi.
- Menerapkan rumus perhitungan energi (kWh).
- Membuat klasifikasi status (Hemat, Normal, Boros).
- Menentukan EcoPoint.

3. Riko Dharmawan (2506625584): Pengembang Fitur dan Penyusun Laporan
- Mengembangkan penjelasan fitur EcoHeat, EcoFuel, EcoLearn, EcoTrack.
- Merancang tema program dan konsep keberlanjutan.
- Menyusun penjelasan tema, variabel, fungsi, dan flowchart.
- Merapikan struktur laporan final project.

4. Nathanael Ayala Brucello (2506606130): Pengembang Tampilan Data, EcoPoint, Pengujian, dan Dokumentasi
- Mengembangkan fungsi tampilkanData() dan totalEcoPoint().
- Membuat format tampilan output penggunaan energi.
- Menguji program dengan beberapa variasi input.
- Validasi status, perhitungan energi, dan EcoPoint.
- Mendokumentasikan source code dan merapikan layout laporan."



#define MAX_DATA 100

struct Energi {
    char namaAlat[50];
    int daya;
    int durasi;
    float energi;
    char status[20];
    int ecoPoint;
};

struct Energi data[MAX_DATA];
int jumlahData = 0;

void tambahData() {
    printf("\nINPUT DATA ENERGI\n");

    if (jumlahData >= MAX_DATA) {
        printf("Data penuh!\n");
        return;
    }

    printf("Nama Alat Elektronik : ");
    scanf(" %[^\n]", data[jumlahData].namaAlat);

    printf("Daya Alat (Watt)     : ");
    scanf("%d", &data[jumlahData].daya);

    printf("Durasi Pemakaian (Jam): ");
    scanf("%d", &data[jumlahData].durasi);

    data[jumlahData].energi =
        (data[jumlahData].daya * data[jumlahData].durasi) / 1000.0;

    if (data[jumlahData].energi < 2) {
        strcpy(data[jumlahData].status, "Hemat");
        data[jumlahData].ecoPoint = 30;
    }
    else if (data[jumlahData].energi <= 5) {
        strcpy(data[jumlahData].status, "Normal");
        data[jumlahData].ecoPoint = 20;
    }
    else {
        strcpy(data[jumlahData].status, "Boros");
        data[jumlahData].ecoPoint = 10;
    }

    jumlahData++;

    printf("\nData energi berhasil ditambahkan!\n");
}

void tampilkanData() {
    int i;

    printf("\nDATA PENGGUNAAN ENERGI\n");

    if (jumlahData == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (i = 0; i < jumlahData; i++) {
        printf("\nData Ke-%d\n", i + 1);
        printf("Nama Alat   : %s\n", data[i].namaAlat);
        printf("Daya        : %d Watt\n", data[i].daya);
        printf("Durasi      : %d Jam\n", data[i].durasi);
        printf("Energi      : %.2f kWh\n", data[i].energi);
        printf("Status      : %s\n", data[i].status);
        printf("EcoPoint    : %d\n", data[i].ecoPoint);
    }
}

void ecoHeat() {
    int i;

    printf("\nECOHEAT - SARAN EFISIENSI ENERGI\n");

    if (jumlahData == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (i = 0; i < jumlahData; i++) {

        if (data[i].daya >= 400) {
            printf("\n%s termasuk alat boros energi.\n",
                   data[i].namaAlat);

            printf("Saran: Kurangi durasi pemakaian.\n");
        }
    }
}

void ecoFuel() {
    printf("\nECOFUEL - REKOMENDASI ENERGI\n");

    printf("1. Gunakan lampu LED hemat energi.\n");
    printf("2. Matikan alat elektronik saat tidak dipakai.\n");
    printf("3. Gunakan energi matahari jika memungkinkan.\n");
    printf("4. Kurangi penggunaan AC berlebihan.\n");
}

void ecoLearn() {
    printf("\nECOLEARN - TIPS HEMAT ENERGI\n");

    printf("1. Cabut charger jika tidak digunakan.\n");
    printf("2. Gunakan alat elektronik seperlunya.\n");
    printf("3. Gunakan mode hemat energi.\n");
    printf("4. Manfaatkan cahaya alami di siang hari.\n");
}

void ecoTrack() {
    int i;
    float totalEnergi = 0;

    printf("\nECOTRACK - LAPORAN ENERGI\n");

    if (jumlahData == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (i = 0; i < jumlahData; i++) {
        totalEnergi += data[i].energi;
    }

    printf("Jumlah Data     : %d\n", jumlahData);
    printf("Total Energi    : %.2f kWh\n", totalEnergi);

    if (totalEnergi < 5) {
        printf("Kategori        : Hemat\n");
    }
    else if (totalEnergi <= 10) {
        printf("Kategori        : Normal\n");
    }
    else {
        printf("Kategori        : Boros\n");
    }
}

void totalEcoPoint() {
    int i;
    int total = 0;

    printf("\nTOTAL ECOPOINT\n");

    for (i = 0; i < jumlahData; i++) {
        total += data[i].ecoPoint;
    }

    printf("Total EcoPoint Anda : %d\n", total);
}

int main() {

    int menu;

    do {

        printf("\n===== ECOSOLVE =====\n");
        printf("1. EcoMeter (Input Energi)\n");
        printf("2. Tampilkan Data\n");
        printf("3. EcoHeat\n");
        printf("4. EcoFuel\n");
        printf("5. EcoLearn\n");
        printf("6. EcoTrack\n");
        printf("7. Total EcoPoint\n");
        printf("0. Keluar\n");

        printf("\nPilih Menu : ");
        scanf("%d", &menu);

        switch(menu) {

            case 1:
                tambahData();
                break;

            case 2:
                tampilkanData();
                break;

            case 3:
                ecoHeat();
                break;

            case 4:
                ecoFuel();
                break;

            case 5:
                ecoLearn();
                break;

            case 6:
                ecoTrack();
                break;

            case 7:
                totalEcoPoint();
                break;

            case 0:
                printf("\nTerima kasih telah menggunakan ECOSOLVE!\n");
                break;

            default:
                printf("\nMenu tidak tersedia!\n");
        }

    } while(menu != 0);

    return 0;
}