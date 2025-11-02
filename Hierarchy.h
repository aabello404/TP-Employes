#pragma once
#include "Employe.h"
namespace Company {
    class Hierarchy :
        public Employe
    {
    private:
        int maxsub;
        int nbsub;
        Hierarchy** subordonee;
    public:
        Hierarchy(string, string, double, int);
        void addsub(Hierarchy*);
        void afficher() const;
        void afficherallinf()const;
        ~Hierarchy();
    };

}