#include "partie.h"

Partie::Partie():grille_partie_(Grille()){}

void Partie::printGrille(){
    for(int y=0;y<4;y++){
        for(int x=0;x<4;x++){
            std::cout << " " << grille_partie_.getValGrille(x,y);
            if(x != 3){
                std::cout << "|";
            }
        }
        std::cout << std::endl;
    }
}