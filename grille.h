#include "tuile.h"
#include <vector>

class Grille {
    private:
        std::array<std::array<Tuile, 4>, 4> grid_;
        bool testMouvement(int mouvement);
    public:
        Grille();
        void geneAleat();
        int getValGrille(int coo_x,int coo_y) const;


};