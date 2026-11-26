#include "tuile.h"
#include <vector>

class Grille {
    private:
        std::array<std::array<Tuile, 4>, 4> grid_;
        void geneAleat();
        bool testMouvement(int mouvement);
    public:
        Grille();

};