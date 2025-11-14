#include "PenyewaanRuangan.h"
#include <iostream>

using namespace std;

//safa
int main() { // 1. Fungsi utama program.
    cout << "Program dimulai" << endl; // Debugging output

    // 2. Mendeklarasikan tiga daftar: listunit, listkamar, dan listRelation.
    ListUnit listunit;
    Listkamar listkamar;
    ListRelation listRelation;

    // 3. Menginisialisasi daftar unit, kamar, dan relasi.
    createListUnit(listunit);
    cout << "List unit telah diinisialisasi." << endl; // Debugging output

    createListkamar(listkamar);
    cout << "List kamar telah diinisialisasi." << endl; // Debugging output

    createListRelation(listRelation);
    cout << "List relasi telah diinisialisasi." << endl; // Debugging output

    cout << " " << endl;

    // Mengisi data dummy ke dalam program
    insertUnit(listunit, 101);
    cout << "Unit 101 telah ditambahkan." << endl; // Debugging output
    insertUnit(listunit, 102);
    cout << "Unit 102 telah ditambahkan." << endl; // Debugging output
    insertUnit(listunit, 103);
    cout << "Unit 103 telah ditambahkan." << endl; // Debugging output
    insertUnit(listunit, 104);
    cout << "Unit 104 telah ditambahkan." << endl; // Debugging output
    insertkamar(listkamar, 1, "Utama");
    cout << "Kamar 1 (Utama) telah ditambahkan." << endl; // Debugging output
    insertkamar(listkamar, 2, "Cadangan");
    cout << "Kamar 1 (Cadangan) telah ditambahkan." << endl; // Debugging output
    insertkamar(listkamar, 3, "Utama");
    cout << "Kamar 1 (Utama) telah ditambahkan." << endl; // Debugging output
    insertkamar(listkamar, 4, "Cadangan");
    cout << "Kamar 1 (Cadangan) telah ditambahkan." << endl; // Debugging output
    insertRelation(listRelation, findUnit(listunit, 101), findkamar(listkamar, 1));
    cout << "Relasi antara Unit 101 dan Kamar 1 telah ditambahkan." << endl; // Debugging output
    insertRelation(listRelation, findUnit(listunit, 102), findkamar(listkamar, 2));
    cout << "Relasi antara Unit 102 dan Kamar 2 telah ditambahkan." << endl; // Debugging output
    insertRelation(listRelation, findUnit(listunit, 103), findkamar(listkamar, 3));
    cout << "Relasi antara Unit 103 dan Kamar 3 telah ditambahkan." << endl; // Debugging output
    insertRelation(listRelation, findUnit(listunit, 104), findkamar(listkamar, 4));
    cout << "Relasi antara Unit 104 dan Kamar 4 telah ditambahkan." << endl; // Debugging output

    // 4. Menginisialisasi variabel untuk pilihan menu dan nomor unit/kamar.
    int pilihan = -1;
    int nomorUnit, nomorkamar;
    string tipekamar;

    // 5. Memulai loop untuk menampilkan menu hingga pengguna memilih untuk keluar.
    while (pilihan != 0) {
         // 6. Menampilkan menu pilihan kepada pengguna.
        cout << "\nMenu:\n";
        cout << "1. Insert Unit\n";
        cout << "2. Insert kamar\n";
        cout << "3. Insert Relation\n";
        cout << "4. Delete Unit\n";
        cout << "5. Delete kamar\n";
        cout << "6. Delete Relation\n";
        cout << "7. Find Unit\n";
        cout << "8. Find kamar\n";
        cout << "9. Find Relation\n";
        cout << "10. Show All Unit\n";
        cout << "11. Show All kamar\n";
        cout << "12. Show kamar From Unit\n";
        cout << "13. Show Unit With kamar\n";
        cout << "14. Show kamar With Unit\n";
        cout << "15. Show Unit With kamar\n";
        cout << "16. Count Relations Per Unit\n";
        cout << "17. Count Relations Per kamar\n";
        cout << "18. Count kamar Without Relations\n";
        cout << "19. Edit Relation\n";
        cout << "0. Exit\n";
        cout << "Pilih menu (0-19): ";
        cin >> pilihan; // 7. Menerima input pilihan dari pengguna.

        if (pilihan == 1) { // 8. Memproses pilihan menu berdasarkan input pengguna.
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; // 9. Menerima input nomor unit
            insertUnit(listunit, nomorUnit); // 10. Menambahkan unit ke daftar.
            cout << "Unit dengan nomor " << nomorUnit << " telah ditambahkan." << endl;
        } else if (pilihan == 2) {
            cout << "Masukkan nomor kamar: ";
            cin >> nomorkamar; // 11. Menerima input nomor kamar.
            cout << "Masukkan tipe kamar: ";
            cin >> tipekamar; // 12. Menerima input tipe kamar.
            insertkamar(listkamar, nomorkamar, tipekamar); // 13. Menambahkan kamar ke daftar.
            cout << "kamar dengan nomor " << nomorkamar << " dan tipe " << tipekamar << " telah ditambahkan." << endl;
        } else if (pilihan == 3) {
            cout << "Masukkan nomor unit untuk relasi: ";
            cin >> nomorUnit; // 14. Menerima input nomor unit untuk relasi.
            cout << "Masukkan nomor kamar untuk relasi: ";
            cin >> nomorkamar; // 15. Menerima input nomor kamar untuk relasi.

            // 16. Mencari unit dan kamar berdasarkan nomor yang diberikan.
            adr_unit unit = findUnit(listunit, nomorUnit);
            adr_kamar kamar = findkamar(listkamar, nomorkamar);

            if (unit != NULL && kamar != NULL) { // 17. Memeriksa apakah unit dan kamar ditemukan.
                insertRelation(listRelation, unit, kamar); // 18. Menambahkan relasi antara unit dan kamar.
                cout << "Relasi antara unit " << nomorUnit << " dan kamar " << nomorkamar << " telah ditambahkan." << endl;
            } else {
                cout << "Unit atau kamar tidak ditemukan." << endl; // 19. Menampilkan pesan jika unit atau kamar tidak ditemukan.
            }
        } else if (pilihan == 4) {
            cout << "Masukkan nomor unit yang akan dihapus: ";
            cin >> nomorUnit; // 20. Menerima input nomor unit yang akan dihapus.
            deleteUnit(listunit, nomorUnit); // 21. Menghapus unit dari daftar.
            cout << "Unit dengan nomor " << nomorUnit << " telah dihapus." << endl;
        } else if (pilihan == 5) {
            cout << "Masukkan nomor kamar yang akan dihapus: "; // 22. Menerima input nomor kamar yang akan dihapus.
            cin >> nomorkamar;
            deletekamar(listkamar, nomorkamar); // 23. Menghapus kamar dari daftar.
            cout << "kamar dengan nomor " << nomorkamar << " telah dihapus." << endl;
        } else if (pilihan == 6) {
            cout << "Masukkan nomor unit untuk dihapus relasinya: ";
            cin >> nomorUnit; // 24. Menerima input nomor unit untuk menghapus relasi.
            cout << "Masukkan nomor kamar untuk dihapus relasinya: ";
            cin >> nomorkamar; // 25. Menerima input nomor kamar untuk menghapus relasi.
            deleteRelation(listRelation, nomorUnit, nomorkamar); // 26. Menghapus relasi antara unit dan kamar.
            cout << "Relasi antara unit " << nomorUnit << " dan kamar " << nomorkamar << " telah dihapus." << endl;
        } else if (pilihan == 7) {
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; // 27. Menerima input nomor unit untuk pencarian.
            adr_unit foundUnit = findUnit(listunit, nomorUnit); // 28. Mencari unit berdasarkan nomor.
            if (foundUnit != NULL) {
                cout << "Unit ditemukan: Nomor " << foundUnit->info.nomorUnit << endl; // 29. Menampilkan informasi unit jika ditemukan.
            } else {
                cout << "Unit tidak ditemukan." << endl; // 30. Menampilkan pesan jika unit tidak ditemukan.
            }
        } else if (pilihan == 8) {
            cout << "Masukkan nomor kamar: ";
            cin >> nomorkamar; // 31. Menerima input nomor kamar untuk pencarian.
            adr_kamar foundkamar = findkamar(listkamar , nomorkamar); // 32. Mencari kamar berdasarkan nomor.
            if (foundkamar != NULL) {
                cout << "kamar ditemukan: Nomor " << foundkamar->info.nomorkamar << ", Tipe " << foundkamar->info.tipe << endl; // 33. Menampilkan informasi kamar jika ditemukan.
            } else {
                cout << "kamar tidak ditemukan." << endl; // 34. Menampilkan pesan jika kamar tidak ditemukan.
            }
        } else if (pilihan == 9) {
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; // 35. Menerima input nomor unit untuk pencarian relasi.
            cout << "Masukkan nomor kamar: ";
            cin >> nomorkamar; // 36. Menerima input nomor kamar untuk pencarian relasi.
            adr_unit unit = findUnit(listunit, nomorUnit); // 37. Mencari unit berdasarkan nomor.
            adr_kamar kamar = findkamar(listkamar, nomorkamar); // 38. Mencari kamar berdasarkan nomor.
            adr_relation relation = findRelation(listRelation, unit, kamar); // 39. Mencari relasi antara unit dan kamar.
            if (relation != NULL) {
                cout << "Relasi ditemukan antara Unit " << nomorUnit << " dan kamar " << nomorkamar << endl; // 40. Menampilkan pesan jika relasi ditemukan.
            } else {
                cout << "Relasi tidak ditemukan." << endl; // 41. Menampilkan pesan jika relasi tidak ditemukan.
            }
        } else if (pilihan == 10) {
            showAllUnit(listunit); // 42. Menampilkan semua unit yang ada dalam daftar.
        } else if (pilihan == 11) {
            showAllkamar(listkamar); // 43. Menampilkan semua kamar yang ada dalam daftar.
        } else if (pilihan == 12) {
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; //44. Menerima input nomor unit untuk menampilkan kamar dari unit tersebut.
            showkamarFromUnit(listunit, nomorUnit); // 45. Menampilkan kamar yang terkait dengan unit yang diberikan.
        } else if (pilihan == 13) {
            showUnitWithkamar(listunit); // 46. Menampilkan semua unit beserta kamar yang terkait.
        } else if (pilihan == 14) {
            showkamarWithUnit(listkamar, listRelation); // 47. Menampilkan semua kamar beserta unit yang terkait.
        } else if (pilihan == 15) {
            showUnitWithkamar(listunit, listRelation); // 49. Menampilkan unit yang terkait dengan kamar yang diberikan.
        } else if (pilihan == 16) {
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; // 50. Menerima input nomor unit untuk menghitung jumlah relasi.
            int count = countRelationsFromUnit(listRelation, nomorUnit); // 51. Menghitung jumlah relasi dari unit yang diberikan.
            cout << "Jumlah relasi dari unit Nomor " << nomorUnit << ": " << count << endl; // 52. Menampilkan jumlah relasi yang ditemukan.
        } else if (pilihan == 17) {
            cout << "Masukkan nomor kamar: ";
            cin >> nomorkamar; // 53. Menerima input nomor kamar untuk menghitung jumlah relasi.
            int count = countRelationsFromkamar(listRelation, nomorkamar); // 54. Menghitung jumlah relasi dari kamar yang diberikan.
            cout << "Jumlah relasi dari kamar Nomor " << nomorkamar << ": " << count << endl; // 55. Menampilkan jumlah relasi yang ditemukan.
        } else if (pilihan == 18) {
            int count = countkamarWithoutRelations(listkamar, listRelation); // 56. Menghitung jumlah kamar yang tidak memiliki relasi.
            cout << "Jumlah kamar yang tidak memiliki relasi: " << count << endl; // 57. Menampilkan jumlah kamar yang tidak memiliki relasi.
        } else if (pilihan == 19) {
            cout << "Masukkan nomor unit: ";
            cin >> nomorUnit; // 58. Menerima input nomor unit untuk mengedit relasi.
            cout << "Masukkan nomor kamar: ";
            int nomorkamar;
            cin >> nomorkamar; // 59. Menerima input nomor kamar untuk mengedit relasi.
            cout << "Masukkan nomor kamar baru: ";
            int nomorkamarBaru; // 60. Mendeklarasikan variabel untuk nomor kamar baru.
            cin >> nomorkamarBaru; // 61. Menerima input nomor kamar baru.
            editRelation(listRelation, listunit, listkamar, nomorUnit, nomorkamar, nomorkamarBaru); // 62. Mengedit relasi dengan nomor kamar baru.
        } else if (pilihan != 0) {
            cout << "Pilihan tidak valid! Silakan pilih lagi." << endl; // 63. Menampilkan pesan jika pilihan tidak valid.
        } else {
            cout << "Keluar dari program." << endl; // 64. Menampilkan pesan keluar dari program.
            return 0; // 65. Mengakhiri program.
        }
    }
}

//safa

//safa run
//saat run yang pertama adalah 1 dan insert nomor 105,
//pilih no 2 dan insert nomor kamar 5 dan utama
//pilih no 3 pilih unit 105 dan nomor kamar 5
// pilih no 7 dulu masukan nomor 105
//pilih no 8 dan insert kamar no 5
//pilih no 9 unit 105 no kamar 5 buat ada ga relasinya
//pilih no 6 dan insert nomor unit 105 dan kamar 5 dan dihapus
//pilih no 4 masukan 105
//pilih no 5 masukan 5
//pilih 6 masukan unit 105 dan kamar 5
//pilih 9 masukan unit 105 dan kamar 5
//nazwan run
//pilih no 10
//pilih no 12 dan masukan unit 101
//pilih no 12 dan masukan unit 102 pasti munculnya cuma 3 karena kamar no 1 telah berelasi dg 101
//pilih no 13
//pilih no 14
//pilih no 15 kebalikan dg 14 jd unitnya duluan
//pilih no 16 dan masukan 101
//pilih no 17masukan kamar 1 dan coba masukan angka 7 pasti keluarnya 0 karena blm ada insert kamar dan tidak ada relasinya
//pilih no 18 pasti muncul 0 karena sudah terelasi semua
//pilih no 19 dan masukan unit 101 dan kamar 1 dan kamar barunya 4
//pilih no 9 dan masukan unit 101 dan kamar 4
//pilih 0
