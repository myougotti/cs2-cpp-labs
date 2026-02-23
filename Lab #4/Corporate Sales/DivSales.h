#ifndef DIVSALES_H_INCLUDED
#define DIVSALES_H_INCLUDED

using namespace std;
class DivSales
{
private:
    static double corpSales;
    double divSales;
public:
    double qtrs[4];

    DivSales() : divSales(0) {
        for (int i = 0; i < 4; ++i) {
            qtrs[i] = 0;
        }
    }

    void setDivSales(double s)
    { divSales += s; }

    void setCorpSales(double s)
    { corpSales += s; }

    double getDivSales() const
    { return divSales; }

    static double getCorpSales()
    { return corpSales; }
};

// Static member variable definition
double DivSales::corpSales = 0;

#endif // DIVSALES_H_INCLUDED
