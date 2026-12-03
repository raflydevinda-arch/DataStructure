#include "gameInv.h"

void createListCharacter(ListCharacter &L){
    L.first == NULL;
    L.last == NULL;
};

bool isEmptyCharacter(ListCharacter L) {
    return (L.first == NULL && L.last == NULL);
};

bool isemptyItem(adrCharacter c) {
    return (c.next == NULL && c.prev == NULL);
};

adrCharacter createElemenCharacter(string &name) {
    adrCharacter p = new elmCharacter;
    p->name = name;
    p->prev = nullptr;
    p->next = nullptr;
    return p;
}

adrItem createElemenItem (string &name, string &type, int qty) {
    
}