#include "tuile.h"

Tuile::Tuile(int valeur, int coo_x, int coo_y) :
valeur_(valeur), coo_x_(coo_x), coo_y_(coo_y){}

int Tuile::getX() const{
    return coo_x_;
}

int Tuile::getVal() const{
    return valeur_;
}

int Tuile::getY() const{
    return coo_y_;
}

void Tuile::setVal(int valeur_remplacement){
    if (valeur_remplacement == 1 || valeur_remplacement == 4){
        valeur_ = valeur_remplacement;
    }
}