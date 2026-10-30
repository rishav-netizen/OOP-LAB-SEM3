// Q10. Scholarship Selection System - Function Overriding
#include <iostream>
using namespace std;

class Scholarship
{
    public:
        virtual double calculateAward(double marks, double familyIncome)
        {
            return 0;
        }
};

class MeritScholarship : public Scholarship
{
    public:
        double calculateAward(double marks, double familyIncome) override
        {
            if (marks >= 90)
                return 20000;
            else if (marks >= 80)
                return 10000;
            else
                return 0;
        }
};

class NeedBasedScholarship : public Scholarship
{
    public:
        double calculateAward(double marks, double familyIncome) override
        {
            if (familyIncome < 200000 && marks >= 70)
                return 25000;
            else
                return 0;
        }
};

int main()
{
    MeritScholarship merit;
    NeedBasedScholarship need;

    Scholarship *s;
    double marks = 92;
    double income = 150000;

    s = &merit;
    cout << "Merit Scholarship award: Rs. " << s->calculateAward(marks, income) << endl;

    s = &need;
    cout << "Need Based Scholarship award: Rs. " << s->calculateAward(marks, income) << endl;

    return 0;
}
