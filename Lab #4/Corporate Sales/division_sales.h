#ifndef DIVISION_SALES_H_INCLUDED
#define DIVISION_SALES_H_INCLUDED
// Declaration of the DivSales class for the *.h file
class DivSales
{
private:
static double corpSales;
double divSales;
public:
double qtrs[4];
void setDivSales(double s)
{ divSales = divSales + s; }
void setCorpSales(double s)
{ corpSales = corpSales + s; }
double getDivSales() const
{ return divSales; }
double getCorpSales() const
{ return corpSales; }
};
// Static member variable definition
double DivSales::corpSales;

#endif // DIVISION_SALES_H_INCLUDED
