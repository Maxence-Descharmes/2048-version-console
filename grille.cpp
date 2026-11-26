#include "grille.h"
#include <cstdlib>
#include <array>

Grille::Grille(){
    for (int x=0; x<4; x++) {
        for (int y = 0; y < 4; y++) {
            grid_[x][y] = Tuile(0,x,y);
        }
    }
    geneAleat();
}

void Grille::geneAleat(){
    srand((unsigned int)time(0));
    int valeur_x = rand()%4;
    int valeur_y = rand()%4;
    while(grid_[valeur_x][valeur_y].getVal() != 0){
        int valeur_x = rand()%4;
        int valeur_y = rand()%4;
    }
        int proba = rand()%100;
        if(proba < 50){
            grid_[valeur_x][valeur_y].setVal(2);
        }else{
            grid_[valeur_x][valeur_y].setVal(4);
        }
    }

int Grille::getValGrille(int coo_x,int coo_y) const{
    return grid_[coo_x][coo_y].getVal();
}