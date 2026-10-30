// Q6. Document Export System - Function Overriding
#include <iostream>
using namespace std;

class Document
{
    public:
        virtual void exportFile()
        {
            cout << "Exporting document in generic format" << endl;
        }
};

class PDFDocument : public Document
{
    public:
        void exportFile() override
        {
            cout << "Exporting document as PDF file (.pdf)" << endl;
        }
};

class TextDocument : public Document
{
    public:
        void exportFile() override 
        {
            cout << "Exporting document as Text file (.txt)" << endl;
        }
};

class CSVDocument : public Document
{
    public:
        void exportFile() override
        {
            cout << "Exporting document as CSV file (.csv)" << endl;
        }
};

int main()
{
    PDFDocument pdf;
    TextDocument text;
    CSVDocument csv;

    // base class pointers pointing to derived class objects
    Document *d;

    d = &pdf;
    d->exportFile();

    d = &text;
    d->exportFile();

    d = &csv;
    d->exportFile();

    return 0;
}
