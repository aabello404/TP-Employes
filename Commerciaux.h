#pragma once
#include "Employe.h"
namespace Company {
    class Commerciaux :
        public Employe
    {
    private:
        static double bonus;
        int sales;
    public:
        Commerciaux(string, string, double, int);
        void met_ajour(int);
        double calculate_salary()const;
        static void changebonus(double);

    };

}