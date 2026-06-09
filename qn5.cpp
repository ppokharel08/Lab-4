//5. Write a program with a class Temperature having private member celsius. Write a
//parameterised constructor. Write const member functions toFahrenheit() and toKelvin(). Write a
//non-const function setTemp(float). Write a friend function areEqual(Temperature t1,
//Temperature t2) that returns true if both temperatures are the same. Demonstrate all in main.

#include <iostream>
using namespace std;

class Temperature
{
private:
    float celsius;

public:
    Temperature(float c)
    {
        celsius = c;
    }

    void setTemp(float c)
    {
        celsius = c;
    }

    float toFahrenheit() const
    {
        return (celsius * 9 / 5) + 32;
    }

    float toKelvin() const
    {
        return celsius + 273.15;
    }

    friend bool areEqual(Temperature, Temperature);
};

bool areEqual(Temperature t1, Temperature t2)
{
    return t1.celsius == t2.celsius;
}

int main()
{
    Temperature t1(25);
    Temperature t2(25);

    cout << "Fahrenheit: " << t1.toFahrenheit() << endl;
    cout << "Kelvin: " << t1.toKelvin() << endl;

    t1.setTemp(30);

    if (areEqual(t1, t2))
        cout << "Temperatures are equal";
    else
        cout << "Temperatures are not equal";

    return 0;
}