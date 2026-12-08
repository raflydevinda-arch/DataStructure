#include "gameInv.h"

void createListCharacter(ListCharacter &L){
    L.first == NULL;
    L.last == NULL;
};
//check header to fix parameter 
bool isEmptyCharacter(adrCharacter L) {
    return (L.first == NULL && L.last == NULL);
};
//check header to fix parameter
bool isemptyItem(adrCharacter c) {
    return (c.next == NULL && c.prev == NULL);
};

adrCharacter createElemenCharacter(string &name) {
    adrCharacter p = new ElemenCharacter;
    p->name = name;
    p->prev = nullptr;
    p->next = nullptr;
    return p;
}

adrItem createElemenItem (string &name, string &type, int qty) {
    adrItem p = new ElemenItem;
    p->name = name;
    p->type = type;
    p->qty = qty;
    p->next = nullptr;
    return p;
}