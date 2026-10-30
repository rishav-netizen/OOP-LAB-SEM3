// Q8. Autonomous Traffic Signal - Function Overriding
#include <iostream>
using namespace std;

class TrafficSignal
{
    public:
        virtual int getGreenDuration(int vehicleCount)
        {
            return 0;
        }
};

class UrbanSignal : public TrafficSignal
{
    public:
        int getGreenDuration(int vehicleCount) override 
        {
            int duration = 10 + 2 * vehicleCount;
            if (duration > 60)
                duration = 60;
            return duration;
        }
};

class HighwaySignal : public TrafficSignal
{
    public:
        int getGreenDuration(int vehicleCount) override
        {
            int duration = 15 + 3 * vehicleCount;
            if (duration > 90)
                duration = 90;
            return duration;
        }
};

int main()
{
    UrbanSignal urban;
    HighwaySignal highway;

    TrafficSignal *signal;
    int vehicles = 20;

    signal = &urban;
    cout << "Urban Signal green duration for " << vehicles
         << " vehicles: " << signal->getGreenDuration(vehicles) << " seconds" << endl;

    signal = &highway;
    cout << "Highway Signal green duration for " << vehicles
         << " vehicles: " << signal->getGreenDuration(vehicles) << " seconds" << endl;

    return 0;
}
