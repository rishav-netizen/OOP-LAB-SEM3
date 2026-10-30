// Q1. Railway Ticket Fare - Single Inheritance
#include <iostream>
#include <string>
using namespace std;

class Ticket
{
    protected:
        string passengerName;
        double distance; // distance in km

    public:
        Ticket(string name, double dist)
        {
            passengerName = name;
            distance = dist;
        }
};

class RailwayTicket : public Ticket
{
    double farePerKm;

    public:
        RailwayTicket(string name, double dist, double fare) : Ticket(name, dist)
        {
            farePerKm = fare;
        }

        void display()
        {
            double totalFare = distance * farePerKm;

            // 10% discount if distance is more than 300 km
            if (distance > 300)
            {
                totalFare = totalFare - (0.10 * totalFare);
            }

            cout << "Passenger Name: " << passengerName << endl;
            cout << "Distance Travelled: " << distance << " km" << endl;
            cout << "Fare per km: Rs. " << farePerKm << endl;
            cout << "Final Fare: Rs. " << totalFare << endl;
        }
};

int main()
{
    RailwayTicket t("Ramesh Kumar", 450, 2.5);
    t.display();
    return 0;
}
