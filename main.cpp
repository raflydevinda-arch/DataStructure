#include "gameInv.h"

int main(){
   ListCharacter L;
   createListCharacter(L);

   string charName, itemName, itemType;
   adrCharacter C;
   adrItem I;

   //addCharacter
   charName = "Hunter Yura";
   C = createElemenCharacter(charName);
   addCharacter(L, C);

   //add item to Hunter Yura
   itemName = "Nagakiba";
   itemType = "Katana";
   I = createElemenItem(itemName, itemType, 1);
   addItem(C, I);

   itemName = "Winged Sword insignia";
   itemType = "Talisman";
   I = createElemenItem(itemName, itemType, 1);
   addItem(C, I);
   
   //new CHaracter 
   charName = "Sorcerer sellen";
   C = createElemenCharacter(charName);
   addCharacter(L, C);

   itemName = "GlintStone Kris";
   itemType = "magic dagger";
   I = createElemenItem(itemName, itemType, 1);
   addItem(C, I);

   charName = "Messmer The Impaler";
   C = createElemenCharacter(charName);
   addCharacter(L, C);

   itemName = "Spear of the Impaler";
   itemType = "Spear";
   I = createElemenItem(itemName, itemType, 1);
   addItem(C,I);
};