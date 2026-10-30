// Q5. Smart Agriculture - Hybrid Inheritance (with virtual inheritance)
#include <iostream>
using namespace std;

class Sensor
{
    protected:
        int sensorId;

    public:
        Sensor(int id)
        {
            sensorId = id;
        }
};

class Temperature : virtual public Sensor
{
    protected:
        double temperature; // in celsius

    public:
        Temperature(int id, double temp) : Sensor(id)
        {
            temperature = temp;
        }
};

class Humidity : virtual public Sensor
{
    protected:
        double humidity; // relative humidity in %

    public:
        Humidity(int id, double hum) : Sensor(id)
        {
            humidity = hum;
        }
};

// only one copy of Sensor is present in FarmMonitor because of virtual inheritance
class FarmMonitor : public Temperature, public Humidity
{
    public:
        FarmMonitor(int id, double temp, double hum) : Sensor(id), Temperature(id, temp), Humidity(id, hum) {}

        void display()
        {
            cout << "Sensor ID: " << sensorId << endl;
            cout << "Temperature: " << temperature << " C" << endl;
            cout << "Humidity: " << humidity << "%" << endl;

            if (temperature > 35 || humidity > 80)
                cout << "Warning: Temperature or humidity is too high!" << endl;
            else
                cout << "Conditions are normal." << endl;
        }
};

int main()
{
    FarmMonitor fm(101, 38.5, 65);
    fm.display();
    return 0;
}
