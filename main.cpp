#include "gameInv.h"

int main(){
   ListCharacter L;
   createListCharacter(L);

   string charName, itemName, itemType;
   adrCharacter C;
   adrItem I;

   //addCharacter
   charName = "Viktor";
   C = createElemenCharacter(charName);
   addCharacter(L, C);

   //add item to viktor
   itemName = "zhonya's hourglass";
   itemType = "legendaryItem";
   I = createElemenItem(itemName, itemType, 1);
   addItem(C, I);

   itemName = "biscuit of everlasting will";
   itemType = "consumable";
   I = createElemenItem(itemName, itemType, 3);
   addItem(C, I);
};