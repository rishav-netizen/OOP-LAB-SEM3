// Q7. Electricity Bill Estimator - Function Overriding
#include <iostream>
using namespace std;

class ElectricityPlan
{
    public:
        virtual double calculateBill(double units)
        {
            return 0;
        }
};

class ResidentialPlan : public ElectricityPlan
{ 
    public:
        double calculateBill(double units) override
        {
            double bill;
            if (units <= 100)
            {
                bill = units * 4;
            }
            else
            {
                bill = (100 * 4) + ((units - 100) * 6);
            }
            return bill;
        }
};

class CommercialPlan : public ElectricityPlan
{
    public:
        double calculateBill(double units) override
        {
            return units * 7;
        }
};

int main()
{
    ResidentialPlan res;
    CommercialPlan com;

    ElectricityPlan *plan;
    double units = 150;

    plan = &res;
    cout << "Residential Bill for " << units << " units: Rs. " << plan->calculateBill(units) << endl;

    plan = &com;
    cout << "Commercial Bill for " << units << " units: Rs. " << plan->calculateBill(units) << endl;

    return 0;
}
