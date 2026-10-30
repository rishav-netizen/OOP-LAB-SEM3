// Q3. Examination Eligibility - Hierarchical Inheritance
#include <iostream>
using namespace std;

class Candidate
{
    protected:
        int candidateId;
        double attendance; // attendance percentage

    public:
        Candidate(int id, double att)
        {
            candidateId = id;
            attendance = att;
        }
};

class RegularCandidate : public Candidate
{
    public:
        RegularCandidate(int id, double att) : Candidate(id, att) {}

        void checkEligibility()
        {
            cout << "Regular Candidate " << candidateId << " (Attendance: " << attendance << "%) - ";
            if (attendance >= 75)
                cout << "Eligible for examination" << endl;
            else
                cout << "Not eligible for examination" << endl;
        }
};

class ReappearCandidate : public Candidate
{
    public:
        ReappearCandidate(int id, double att) : Candidate(id, att) {}

        void checkEligibility()
        {
            cout << "Reappear Candidate " << candidateId << " (Attendance: " << attendance << "%) - ";
            if (attendance >= 60)
                cout << "Eligible for examination" << endl;
            else
                cout << "Not eligible for examination" << endl;
        }
};

int main()
{
    RegularCandidate r1(101, 82.5);
    RegularCandidate r2(102, 68.0);
    ReappearCandidate re1(201, 65.0);
    ReappearCandidate re2(202, 52.5);

    r1.checkEligibility();
    r2.checkEligibility();
    re1.checkEligibility();
    re2.checkEligibility();

    return 0;
}
