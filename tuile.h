#include <iostream>

class Tuile {

    private:
        int valeur_;
        int coo_x_;
        int coo_y_;
    public:
        Tuile(int valeur, int coo_x, int coo_y);
        int getVal() const ;
        int getX() const;
        int getY() const;
        void setVal(int valeur);

};
