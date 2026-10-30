// Q4. University Resource Access - Multiple Inheritance
#include <iostream>
using namespace std;

class LibraryAccess
{
protected:
    int booksBorrowed;

    public:
        LibraryAccess(int books)
        {
            booksBorrowed = books;
        }
};

class LaboratoryAccess
{
protected:
    int pendingLabs;

    public:
        LaboratoryAccess(int labs)
        {
            pendingLabs = labs;
        }
};

class StudentAccess : public LibraryAccess, public LaboratoryAccess
{
    public:
        StudentAccess(int books, int labs) : LibraryAccess(books), LaboratoryAccess(labs) {}

        void displayStatus()
        {
            cout << "Books Borrowed: " << booksBorrowed << endl;
            cout << "Pending Lab Submissions: " << pendingLabs << endl;

            if (booksBorrowed <= 5 && pendingLabs == 0)
                cout << "Status: Full resource access granted" << endl;
            else
                cout << "Status: Full resource access denied" << endl;

            cout << endl;
        }
};

int main()
{
    StudentAccess s1(3, 0);
    StudentAccess s2(6, 2);

    cout << "Student 1:" << endl;
    s1.displayStatus();

    cout << "Student 2:" << endl;
    s2.displayStatus();

    return 0;
}
