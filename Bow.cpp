//
// Created by Marco Bertini on 08/04/18.
//

#include "Bow.h"
Bow::Bow(int s, int m, int a) : Weapon(s,m),arrows(a){
}

int Bow::use() {
    int result=0;
    if(arrows != 0 ) {
        result=Weapon::use();
    }
    arrows--;
    return result;
}

