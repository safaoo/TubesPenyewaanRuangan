#ifndef PENYEWAANRUANGAN_H
#define PENYEWAANRUANGAN_H

#include <string>
#include <iostream>

using namespace std;

// Parent = unit
// Child = kamar

struct kamar {
    int nomorkamar;
    string tipe;
};

typedef struct elm_kamar *adr_kamar;
typedef struct elm_unit *adr_unit;
typedef struct elm_relation *adr_relation;

struct elm_kamar {
    kamar info;
    adr_kamar nextkamar;
};

struct Unit {
    int nomorUnit;
    adr_kamar firstkamar;
};

struct elm_unit {
    Unit info;
    adr_unit nextUnit;
    adr_unit prevUnit;
};

struct Relation {
    adr_unit unit;
    adr_kamar kamar;
};

struct elm_relation {
    Relation info;
    adr_relation nextRelation;
};


struct ListUnit {
    adr_unit firstUnit;
    adr_unit lastUnit;
};

struct Listkamar {
    adr_kamar firstkamar;
};

struct ListRelation {
    adr_relation firstRelation;
};


void createListUnit(ListUnit &list); // Safa = parent
void createListkamar(Listkamar &list); // Nazwan = child
void createListRelation(ListRelation &list);
adr_unit createElmUnit(int nomorUnit); // Safa = parent
adr_kamar createElmkamar(int nomorkamar, string tipe); // Nazwan = child
adr_relation createElmRelation(adr_unit unit, adr_kamar kamar);
void insertUnit(ListUnit &list, int nomorUnit); // Safa = parent
void insertkamar(Listkamar &list, int nomorkamar, string tipe); // Nazwan = child
void insertRelation(ListRelation &list, adr_unit unit, adr_kamar kamar); //nazwan
void deleteUnit(ListUnit &list, int nomorUnit); // Safa = parent
void deletekamar(Listkamar &list, int nomorkamar); // Nazwan = child
void deleteRelation(ListRelation &list, int nomorUnit, int nomorkamar); //nazwan
adr_unit findUnit(ListUnit &list, int nomorUnit); // Safa = parent
adr_kamar findkamar(Listkamar &list, int nomorkamar); // Nazwan = child
adr_relation findRelation(ListRelation &list, adr_unit unit, adr_kamar kamar); //nazwan
void showAllUnit(ListUnit &list); // Safa = parent
void showAllkamar(Listkamar &list); // Nazwan = child
void showkamarFromUnit(ListUnit &list, int nomorUnit); //nazwan
void showUnitWithkamar(ListUnit &list); // safa
void showkamarWithUnit(Listkamar &Listkamar, ListRelation &listRelation); //nazwan
void showUnitWithkamar(ListUnit &listunit, ListRelation &list);//safa
int countRelationsFromUnit(ListRelation &list, int nomorUnit); // safa
int countRelationsFromkamar(ListRelation &list, int nomorkamar); // Nazwan
int countkamarWithoutRelations(Listkamar &list, ListRelation &relationList); // Nazwan
void editRelation(ListRelation &listRelation, ListUnit &Listunit, Listkamar &listKamar, int nomorUnit, int nomorkamarLama, int nomorkamarBaru); //nazwan

#endif // PENYEWAANRUANGAN_H
