// Q9. Data Backup Policy - Function Overriding
#include <iostream>
using namespace std;

class BackupPolicy
{
    public:
        virtual double calculateStorage(double dataSize) = 0;
};

class FullBackup : public BackupPolicy
{
    public:
        double calculateStorage(double dataSize) override
        {
            // full backup needs 100% of the data size
            return dataSize;
        }
};

class IncrementalBackup : public BackupPolicy
{
    public:
        double calculateStorage(double dataSize) override
        {
            // 25% of data size + fixed overhead of 50 MB
            return (0.25 * dataSize) + 50;
        }
};

int main()
{
    FullBackup full;
    IncrementalBackup inc;

    BackupPolicy *policy;
    double dataSize = 1000; // data size in MB

    policy = &full;
    cout << "Full Backup storage required for " << dataSize
         << " MB: " << policy->calculateStorage(dataSize) << " MB" << endl;

    policy = &inc;
    cout << "Incremental Backup storage required for " << dataSize
         << " MB: " << policy->calculateStorage(dataSize) << " MB" << endl;

    return 0;
}
