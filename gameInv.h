#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include <string>
using namespace std;

typedef struct ElemenCharacter* adrCharacter;
typedef struct ElemenItem* adrItem;

struct ElemenItem {
    string name;
    string type;
    int qty;
    adrItem next;
    adrItem prev;
};

struct ElemenCharacter {
    string name;
    adrItem firstItem;
    adrItem lastItem;
    adrCharacter next;
    adrCharacter prev;
};

struct ListCharacter {
    adrCharacter first;
    adrCharacter last;
};

void createListCharacter(ListCharacter &L);
bool isEmptyCharacter(ListCharacter L);
bool isEmptyItem(adrCharacter C);

adrCharacter createElemenCharacter(string &name);
adrItem createElemenItem(string &name, string &type, int qty);

void addCharacter(ListCharacter &L, adrCharacter P);
void addItem(adrCharacter C, adrItem P);

adrCharacter searchCharacter(ListCharacter L, string &name);
adrItem searchItem(adrCharacter C, string &name);

void deleteItem(adrCharacter C, string &name);
void deleteCharacter(ListCharacter &L, string &name);

void displayList(ListCharacter L);
int countItems(adrCharacter C);

#endif