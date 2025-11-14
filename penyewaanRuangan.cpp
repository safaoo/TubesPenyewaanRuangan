#include "PenyewaanRuangan.h"

// Safa = parent
void createListUnit(ListUnit &list) { //membuat list unit yang baru
    list.firstUnit = NULL; //menginisiasi first unit menjadi NULL
    list.lastUnit = NULL; //menginisiasi last unit menjadi NULL
}

// Nazwan = child
void createListkamar(Listkamar &list) { //membuat list kamar yang baru
    list.firstkamar = NULL; //menginisiasi first kamar menjadi NULL
}


void createListRelation(ListRelation &list) { //membuat list relasi yang baru
    list.firstRelation = NULL; //menginisiasi first relasi menjadi NULL
}

// Safa = parent
adr_unit createElmUnit(int nomorUnit) { //membuat elm unit baru
    adr_unit newUnit = new elm_unit; //Mengalokasikan memori untuk newUnit menggunakan operator new untuk membuat objek elm_unit.
    newUnit->info.nomorUnit = nomorUnit; //Mengatur nomor unit yang diberikan ke dalam elemen baru.
    newUnit->info.firstkamar = NULL; //Menginisiasi pointer firstkamar ke NULL, menandakan bahwa belum ada kamar yang terhubung.
    newUnit->nextUnit = NULL; //Menginisiasi pointer nextUnit ke NULL, menandakan bahwa belum ada unit berikutnya.
    newUnit->prevUnit = NULL; //Menginisiasi pointer prevUnit ke NULL, menandakan bahwa belum ada unit sebelumnya.
    return newUnit; //Mengembalikan pointer ke elemen unit baru yang telah dibuat.
}

// Nazwan child
adr_kamar createElmkamar(int nomorkamar, string tipe) {
    adr_kamar newkamar = new elm_kamar; // Mendeklarasikan pointer newkamar yang akan digunakan untuk menyimpan alamat elemen kamar baru.
    newkamar->info.nomorkamar = nomorkamar; // Mengisi informasi nomor kamar pada elemen baru dengan nilai yang diberikan sebagai parameter.
    newkamar->info.tipe = tipe; // Mengisi informasi tipe kamar pada elemen baru dengan nilai yang diberikan sebagai parameter.
    newkamar->nextkamar = NULL; // Mengatur pointer nextkamar dari elemen baru ke NULL, menandakan bahwa elemen ini adalah elemen terakhir dalam daftar.
    return newkamar; // Mengembalikan alamat elemen kamar baru yang telah dibuat.
}

//nazwan
adr_relation createElmRelation(adr_unit unit, adr_kamar kamar) {
    adr_relation newRelation = new elm_relation; // Mendeklarasikan pointer newRelation yang akan digunakan untuk menyimpan alamat elemen relasi baru.
    newRelation->info.unit = unit; // Mengisi informasi unit pada elemen relasi baru dengan alamat unit yang diberikan sebagai parameter.
    newRelation->info.kamar = kamar; // Mengisi informasi kamar pada elemen relasi baru dengan alamat kamar yang diberikan sebagai parameter.
    newRelation->nextRelation = NULL; // Mengatur pointer nextRelation dari elemen relasi baru ke NULL, menandakan bahwa elemen ini adalah elemen terakhir dalam daftar relasi.
    return newRelation; // Mengembalikan alamat elemen relasi baru yang telah dibuat.
}

// Safa = parent
void insertUnit(ListUnit &list, int nomorUnit) { //menggunakan insert last
    adr_unit newUnit = createElmUnit (nomorUnit); //Membuat elemen unit baru dengan nomor unit yang diberikan.
    // membuat elemen baru yaitu newUnit sebagai adr_unit yang akan diasign sebagai createElmUnit dg pointer nomor unit
    if (list.firstUnit == NULL) { //lalu masuk ke kondisi if dimana list first unit == NULL yang artinya Jika elemen pertama adalah NULL). maka lakukan
        //Jika daftar kosong, inisiasi elemen pertama dan terakhir ke elemen baru yang dibuat.
        list.firstUnit = newUnit;
        list.lastUnit = newUnit;
    } else {
        //Jika daftar tidak kosong, tambahkan elemen baru di akhir daftar.
        list.lastUnit->nextUnit = newUnit; //Menghubungkan elemen terakhir yang ada dengan elemen baru.
        newUnit->prevUnit = list.lastUnit; //Mengatur pointer prevUnit dari elemen baru ke elemen terakhir yang ada.
        list.lastUnit = newUnit; //untuk Memperbarui pointer lastUnit untuk menunjuk ke elemen baru yang baru ditambahkan.
    }
}

// Nazwan = child
void insertkamar(Listkamar &list, int nomorkamar, string tipe) {
    adr_kamar newkamar = createElmkamar(nomorkamar, tipe); // Membuat elemen kamar baru dengan memanggil fungsi createElmkamar.
    if (list.firstkamar == NULL) { // Memeriksa apakah daftar kamar kosong (apakah elemen pertama adalah NULL).
        list.firstkamar = newkamar; // Jika daftar kosong, menetapkan elemen baru sebagai elemen pertama dalam daftar.
    } else {
        adr_kamar temp = list.firstkamar; // untuk kondisi else-nya yaitu membuat pointer sementara yaitu temp dengan adr_kamar yang akan diasign ke list.first kamar
        while (temp->nextkamar != NULL) { // Melakukan iterasi melalui daftar hingga mencapai elemen terakhir.
            temp = temp->nextkamar; // Memindahkan pointer sementara ke elemen berikutnya.
            //masuk ke kondisi while dengan temp di asign nextkamar jika tidak sama dengan NULL maka temp = temp di asign ke next kamar
        }
        temp->nextkamar = newkamar; // Menetapkan elemen baru sebagai elemen berikutnya dari elemen terakhir.
    }
}

//nazwan
void insertRelation(ListRelation &list, adr_unit unit, adr_kamar kamar) {
    adr_relation newRelation = createElmRelation(unit, kamar ); // Membuat elemen relasi baru dengan memanggil fungsi createElmRelation.
    if (list.firstRelation == NULL) { // Memeriksa apakah daftar relasi kosong (apakah elemen pertama adalah NULL).
        list.firstRelation = newRelation; // Jika daftar kosong, menetapkan elemen baru sebagai elemen pertama dalam daftar relasi.
    } else {
        adr_relation temp = list.firstRelation; // Jika daftar tidak kosong, mendeklarasikan pointer sementara untuk traversing daftar relasi.
        while (temp->nextRelation != NULL) { // Melakukan iterasi melalui daftar hingga mencapai elemen terakhir.
            temp = temp->nextRelation; // Memindahkan pointer sementara ke elemen berikutnya.
        }
        temp->nextRelation = newRelation; // Menetapkan elemen baru sebagai elemen berikutnya dari elemen terakhir.
    }


    if (unit->info.firstkamar == NULL) { // Memeriksa apakah daftar kamar dalam unit kosong (apakah elemen pertama adalah NULL).
        unit->info.firstkamar = kamar; // Jika daftar kamar kosong, menetapkan kamar baru sebagai elemen pertama dalam daftar kamar unit.
    } else {
        adr_kamar tempkamar = unit->info.firstkamar; // Jika daftar kamar tidak kosong, mendeklarasikan pointer sementara untuk traversing daftar kamar.
        while (tempkamar->nextkamar != NULL) { //  Melakukan iterasi melalui daftar kamar hingga mencapai elemen terakhir.
            tempkamar = tempkamar->nextkamar; //  Memindahkan pointer sementara ke elemen berikutnya.
        }
        tempkamar->nextkamar = kamar; //  Menetapkan kamar baru sebagai elemen berikutnya dari elemen terakhir dalam daftar kamar unit.
    }
}

// Safa = parent
void deleteUnit(ListUnit &list, int nomorUnit) {
    //Menginisialisasi pointer sementara temp untuk menelusuri daftar unit, dimulai dari elemen pertama.
    adr_unit temp = list.firstUnit; //bikin variabel baru temp buat di asign sbg list.firstUnit, merupakan search
    while (temp != NULL) {     //Memulai loop untuk menelusuri daftar unit hingga mencapai akhir (NULL). merupakan function search
        if (temp->info.nomorUnit == nomorUnit) { //Memeriksa apakah nomor unit pada elemen saat ini sama dengan nomor unit yang ingin dihapus.
            if (temp->prevUnit != NULL) { //Jika elemen sebelumnya ada (bukan elemen pertama), hubungkan elemen sebelumnya dengan elemen berikutnya.
                temp->prevUnit->nextUnit = temp->nextUnit;
            } else { //Jika elemen yang dihapus adalah elemen pertama, perbarui firstUnit untuk menunjuk ke elemen berikutnya.
                temp = temp->nextUnit;
            }
            if (temp->nextUnit != NULL) { //Jika elemen berikutnya ada (bukan elemen terakhir), hubungkan elemen berikutnya dengan elemen sebelumnya.
                temp->nextUnit->prevUnit = temp->prevUnit;
            } else { //Jika elemen yang dihapus adalah elemen terakhir, perbarui lastUnit untuk menunjuk ke elemen sebelumnya.
                list.lastUnit = temp->prevUnit;
            }
            //Menghapus elemen yang ditunjuk oleh temp dengan mengatur pointer temp ke NULL.
            temp = NULL;
            return; //Keluar dari fungsi setelah elemen dihapus.
        }
        temp = temp->nextUnit; //Jika nomor unit tidak sesuai, lanjutkan ke elemen berikutnya dalam daftar.
    }
}

// Nazwan = child
void deletekamar(Listkamar &list, int nomorkamar) {
    adr_kamar temp = list.firstkamar; // Mendeklarasikan pointer temp untuk traversing daftar kamar, diinisialisasi dengan elemen pertama.
    adr_kamar prev = NULL; // Mendeklarasikan pointer prev untuk menyimpan elemen sebelumnya, diinisialisasi dengan NULL.
    while (temp != NULL) { //  Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (temp menjadi NULL).
        if (temp->info.nomorkamar == nomorkamar) { // Memeriksa apakah nomor kamar pada elemen saat ini sama dengan nomor kamar yang ingin dihapus.
            if (prev != NULL) { // Jika elemen sebelumnya tidak NULL, menghubungkan elemen sebelumnya dengan elemen berikutnya dari elemen saat ini.
                prev->nextkamar = temp->nextkamar;
            } else {
                list.firstkamar = temp->nextkamar; // Jika elemen sebelumnya adalah NULL, berarti elemen saat ini adalah elemen pertama, jadi mengubah firstkamar ke elemen berikutnya.
            }
            temp = NULL; //  Menghapus elemen saat ini dengan mengatur temp ke NULL (melepaskan referensi).
            return; //  Menghentikan fungsi setelah menghapus elemen.
        }
        prev = temp; //  Memindahkan pointer prev ke elemen saat ini untuk iterasi berikutnya.
        temp = temp->nextkamar; // Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
}

//nazwan
void deleteRelation(ListRelation &list, int nomorUnit, int nomorkamar) {
    adr_relation temp = list.firstRelation; // Mendeklarasikan pointer temp untuk traversing daftar relasi, diinisialisasi dengan elemen pertama.
    while (temp != NULL) { // Melakukan iterasi melalui daftar relasi hingga mencapai akhir daftar (temp menjadi NULL).
        if (temp->info.unit->info.nomorUnit == nomorUnit && temp->info.kamar->info.nomorkamar == nomorkamar) { //  Memeriksa apakah nomor unit dan nomor kamar pada elemen saat ini cocok dengan yang ingin dihapus.
            if (temp->nextRelation != NULL) { //  Jika elemen berikutnya tidak NULL, menghubungkan elemen saat ini dengan elemen setelah elemen berikutnya.
                temp->nextRelation = temp->nextRelation->nextRelation;
            } //  Jika elemen berikutnya adalah NULL, berarti elemen saat ini adalah elemen terakhir, jadi tidak perlu menghubungkan.
                // (Tidak ada tindakan yang diperlukan di sini, karena kita sudah berada di elemen terakhir)
            temp = NULL; //  Menghapus elemen saat ini dengan mengatur temp ke NULL (melepaskan referensi).
            return; // Menghentikan fungsi setelah menghapus elemen.
        }
        temp = temp->nextRelation; //  Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
}

// Safa = parent
adr_unit findUnit(ListUnit &list, int nomorUnit) {
    //Menginisialisasi pointer sementara temp untuk menelusuri daftar unit, dimulai dari elemen pertama.
    adr_unit temp = list.firstUnit;
    while (temp != NULL) { //Memulai loop untuk menelusuri daftar unit hingga mencapai akhir (NULL).
        if (temp->info.nomorUnit == nomorUnit) {  //Memeriksa apakah nomor unit pada elemen saat ini sama dengan nomor unit yang dicari.
            return temp; //Jika nomor unit cocok, mengembalikan pointer ke elemen unit yang ditemukan.
        }
        temp = temp->nextUnit; //Jika nomor unit tidak cocok, lanjutkan ke elemen berikutnya dalam daftar.
    }
    return NULL; //Jika nomor unit tidak ditemukan dalam daftar, mengembalikan NULL.
}

// Nazwan = child
adr_kamar findkamar(Listkamar &list, int nomorkamar) {
    adr_kamar temp = list.firstkamar; //  Mendeklarasikan pointer temp untuk traversing daftar kamar, diinisialisasi dengan elemen pertama.
    while (temp != NULL) { //  Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (temp menjadi NULL).
        if (temp->info.nomorkamar == nomorkamar) { //  Memeriksa apakah nomor kamar pada elemen saat ini sama dengan nomor kamar yang dicari.
            return temp; // Jika ditemukan, mengembalikan alamat elemen kamar saat ini.
        }
        temp = temp->nextkamar; //  Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
    return NULL; //  Jika tidak ditemukan, mengembalikan NULL.
}

//nazwan
adr_relation findRelation(ListRelation &list, adr_unit unit, adr_kamar kamar) {
    adr_relation temp = list.firstRelation; //  Mendeklarasikan pointer temp untuk traversing daftar relasi, diinisialisasi dengan elemen pertama.
    while (temp != NULL) { //  Melakukan iterasi melalui daftar relasi hingga mencapai akhir daftar (temp menjadi NULL).
        if (temp->info.unit == unit && temp->info.kamar == kamar) { // Memeriksa apakah unit dan kamar pada elemen saat ini sama dengan yang dicari.
            return temp; // Jika ditemukan, mengembalikan alamat elemen relasi saat ini.
        }
        temp = temp->nextRelation; //  Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
    return NULL; //  Jika tidak ditemukan, mengembalikan NULL.
}

// Safa = parent
void showAllUnit(ListUnit &list) {
    adr_unit temp = list.firstUnit; //Menginisialisasi pointer sementara temp untuk menelusuri daftar unit, dimulai dari elemen pertama.
    while (temp != NULL) { //Memulai loop untuk menelusuri daftar unit hingga mencapai akhir (NULL). memeriksa kalo datanya ada
        cout << "Unit Nomor: " << temp->info.nomorUnit << endl; //Menampilkan nomor unit dari elemen saat ini ke layar.
        temp = temp->nextUnit; //Melanjutkan ke elemen berikutnya dalam daftar.
    }
}

// Nazwan = child
void showAllkamar(Listkamar &list) {
    adr_kamar temp = list.firstkamar; //  Mendeklarasikan pointer temp untuk traversing daftar kamar, diinisialisasi dengan elemen pertama.
    while (temp != NULL) { // Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (temp menjadi NULL).
        cout << "kamar Nomor: " << temp->info.nomorkamar << ", Tipe: " << temp->info.tipe << endl; // Menampilkan informasi nomor kamar dan tipe kamar pada elemen saat ini.
        temp = temp->nextkamar; // Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
}

//nanzwan
void showkamarFromUnit(ListUnit &list, int nomorUnit) {
    adr_unit unit = findUnit(list, nomorUnit); // Mencari unit berdasarkan nomor unit yang diberikan menggunakan fungsi findUnit.
    if (unit != NULL) { //  Memeriksa apakah unit ditemukan (unit tidak NULL).
        adr_kamar kamar = unit->info.firstkamar; //  Mendapatkan pointer ke elemen pertama kamar dari unit yang ditemukan.
        cout << "kamar dari Unit Nomor " << nomorUnit << ":" << endl; // Menampilkan pesan bahwa kamar dari unit dengan nomor tertentu akan ditampilkan.
        while (kamar != NULL) { // Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (kamar menjadi NULL).
            cout << "kamar Nomor: " << kamar->info.nomorkamar << ", Tipe: " << kamar->info.tipe << endl; //  Menampilkan informasi nomor kamar dan tipe kamar pada elemen saat ini.
            kamar = kamar->nextkamar; //  Memindahkan pointer kamar ke elemen berikutnya dalam daftar.
        }
    } else {
        cout << "Unit tidak ditemukan." << endl; //  Jika unit tidak ditemukan, menampilkan pesan bahwa unit tidak ditemukan.
    }
}

//safa
void showUnitWithkamar(ListUnit &list) { //show unit dan kamar yang ada
    adr_unit tempUnit = list.firstUnit; //Menginisialisasi pointer sementara tempUnit untuk menelusuri daftar unit, dimulai dari elemen pertama.
    while (tempUnit != NULL) { //Memulai loop untuk menelusuri daftar unit hingga mencapai akhir (NULL).
        cout << "Unit Nomor: " << tempUnit->info.nomorUnit << endl; //Menampilkan nomor unit dari elemen saat ini ke layar.
        adr_kamar tempkamar = tempUnit->info.firstkamar; //Menginisialisasi pointer sementara tempkamar untuk menelusuri daftar kamar dari unit saat ini.
        if (tempkamar == NULL) { //Memeriksa apakah unit saat ini memiliki kamar (apakah pointer tempkamar adalah NULL).
            cout << "  Tidak ada kamar." << endl; //Jika tidak ada kamar, menampilkan pesan bahwa tidak ada kamar.
        } else {
            //ketika ada kamar, memulai loop untuk menelusuri daftar kamar hingga mencapai akhir (NULL).
            while (tempkamar != NULL) {
                cout << "  kamar Nomor: " << tempkamar->info.nomorkamar << ", Tipe: " << tempkamar->info.tipe << endl; //Menampilkan nomor kamar dan tipe kamar dari elemen kamar saat ini ke layar
                tempkamar = tempkamar->nextkamar; //Melanjutkan ke elemen kamar berikutnya dalam daftar.
            }
        }
        tempUnit = tempUnit->nextUnit; //Melanjutkan ke elemen unit berikutnya dalam daftar.
    }
}

//nazwan
void showkamarWithUnit(Listkamar &ListKamar, ListRelation &listRelation) {
    adr_kamar tempkamar = ListKamar.firstkamar; //  Mendeklarasikan pointer tempkamar untuk traversing daftar kamar, diinisialisasi dengan elemen pertama.
    while (tempkamar != NULL) { //Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (tempkamar menjadi NULL).
        cout << "kamar Nomor: " << tempkamar->info.nomorkamar << ", Tipe: " << tempkamar->info.tipe << endl;  // Menampilkan informasi nomor kamar dan tipe kamar pada elemen saat ini.


        adr_relation tempRelation = listRelation.firstRelation; //  Mendeklarasikan pointer tempRelation untuk traversing daftar relasi, diinisialisasi dengan elemen pertama.
        while (tempRelation != NULL) { //  Melakukan iterasi melalui daftar relasi hingga mencapai akhir daftar (tempRelation menjadi NULL).
            if (tempRelation->info.kamar == tempkamar) { //  Memeriksa apakah kamar pada elemen relasi saat ini sama dengan kamar yang sedang diperiksa.
                cout << "  Unit Nomor: " << tempRelation->info.unit->info.nomorUnit << endl; //  Jika cocok, menampilkan nomor unit yang terkait dengan kamar tersebut.
            }
            tempRelation = tempRelation->nextRelation; //  Memindahkan pointer tempRelation ke elemen berikutnya dalam daftar.
        }
        tempkamar = tempkamar->nextkamar; //  Memindahkan pointer tempkamar ke elemen berikutnya dalam daftar.
    }
}

//safa
void showUnitWithkamar(ListUnit &listunit, ListRelation &list) { //show unit dan kamar yang berelasi
    adr_unit tempUnit = listunit.firstUnit; // Inisialisasi pointer untuk unit
    while (tempUnit != NULL) { // Loop melalui daftar unit, looping apakah datanya ada
        cout << "Unit Nomor: " << tempUnit->info.nomorUnit << endl; // Tampilkan nomor unit

        adr_relation tempRelation = list.firstRelation; // Inisialisasi pointer untuk relasi
        while (tempRelation != NULL) { // Loop melalui daftar relasi
            if (tempRelation->info.unit == tempUnit) { // Cek apakah unit cocok
                cout << "kamar nomor: " << tempRelation->info.kamar->info.nomorkamar << endl;
                cout << "tipe kamar:  " << tempRelation->info.kamar->info.tipe << endl;
            }
            tempRelation = tempRelation->nextRelation; // Pindahkan ke relasi berikutnya
        }
        tempUnit = tempUnit->nextUnit; // Pindahkan ke unit berikutnya
    }
}

// Safa = parent
int countRelationsFromUnit(ListRelation &list, int nomorUnit) {
    int count = 0; //Menginisialisasi variabel count untuk menghitung jumlah hubungan, dimulai dari 0.
    adr_relation temp = list.firstRelation; //Menginisialisasi pointer sementara temp untuk menelusuri daftar hubungan, dimulai dari elemen pertama
    while (temp != NULL) { //Memulai loop untuk menelusuri daftar hubungan hingga mencapai akhir (NULL).
        if (temp->info.unit->info.nomorUnit == nomorUnit) { //Memeriksa apakah nomor unit dari hubungan saat ini sama dengan nomor unit yang diberikan.
            count++; //Jika cocok, meningkatkan nilai count sebanyak 1.
        }
        temp = temp->nextRelation;  //Melanjutkan ke elemen hubungan berikutnya dalam daftar.
    }
    return count; //Mengembalikan jumlah hubungan yang ditemukan untuk unit yang diberikan.
}

// Nazwan = child
int countRelationsFromkamar(ListRelation &list, int nomorkamar) {
    int count = 0; //  Mendeklarasikan variabel count untuk menghitung jumlah relasi, diinisialisasi dengan 0.
    adr_relation temp = list.firstRelation; //  Mendeklarasikan pointer temp untuk traversing daftar relasi, diinisialisasi dengan elemen pertama
    while (temp != NULL) { //  Melakukan iterasi melalui daftar relasi hingga mencapai akhir daftar (temp menjadi NULL).
        if (temp->info.kamar->info.nomorkamar == nomorkamar) { // Memeriksa apakah nomor kamar pada elemen relasi saat ini sama dengan nomor kamar yang diberikan.
            count++; //  Jika cocok, menambah nilai count sebesar 1.
        }
        temp = temp->nextRelation; //  Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
    return count; //  Mengembalikan jumlah relasi yang ditemukan.
}

// Nazwan = child
int countkamarWithoutRelations(Listkamar &list, ListRelation &relationList) {
    int count = 0; // Mendeklarasikan variabel count untuk menghitung jumlah kamar tanpa relasi, diinisialisasi dengan 0(karena int count di c++ blm jelas makanya di asign 0)
    adr_kamar temp = list.firstkamar; //  Mendeklarasikan pointer temp untuk traversing daftar kamar, diinisialisasi dengan elemen pertama.
    while (temp != NULL) { //  Melakukan iterasi melalui daftar kamar hingga mencapai akhir daftar (temp menjadi NULL).

        if (countRelationsFromkamar(relationList, temp->info.nomorkamar) == 0) { //  Memeriksa apakah jumlah relasi untuk kamar saat ini adalah 0 menggunakan fungsi countRelationsFromkamar.
            count++; // Jika tidak ada relasi, menambah nilai count sebesar 1.
        }
        temp = temp->nextkamar; // Memindahkan pointer temp ke elemen berikutnya dalam daftar.
    }
    return count; //  Mengembalikan jumlah kamar tanpa relasi yang ditemukan.
}

//nazwan
void editRelation(ListRelation &listRelation, ListUnit &listunit, Listkamar &listKamar, int nomorUnit, int nomorkamarLama, int nomorkamarBaru) {
    adr_unit unit = findUnit(listunit, nomorUnit); //  Mencari unit berdasarkan nomor unit yang diberikan menggunakan fungsi findUnit.
    adr_kamar kamarLama = findkamar(listKamar, nomorkamarLama); //  Mencari kamar lama berdasarkan nomor kamar yang diberikan menggunakan fungsi findkamar.
    adr_kamar kamarBaru = findkamar(listKamar, nomorkamarBaru); //  Mencari kamar baru berdasarkan nomor kamar yang diberikan menggunakan fungsi findkamar.

    if (unit != NULL && kamarLama != NULL && kamarBaru != NULL) { //  Memeriksa apakah unit, kamarLama, dan kamarBaru ditemukan (tidak NULL).
        adr_relation relation = findRelation(listRelation, unit, kamarLama); //  Mencari relasi yang sesuai antara unit dan kamarLama menggunakan fungsi findRelation.
        if (relation != NULL) { // Memeriksa apakah relasi ditemukan (tidak NULL).
            relation->info.kamar = kamarBaru; //  Mengubah informasi kamar dalam relasi menjadi kamarBaru.
            cout << "Relasi berhasil diubah." << endl; // Menampilkan pesan bahwa relasi berhasil diubah.
        } else {
            cout << "Relasi tidak ditemukan." << endl; //  Jika relasi tidak ditemukan, menampilkan pesan bahwa relasi tidak ditemukan.
        }
    } else {
        cout << "Unit atau Kamar tidak ditemukan." << endl; //  Jika unit atau kamar tidak ditemukan, menampilkan pesan bahwa unit atau kamar tidak ditemukan.
    }
}
