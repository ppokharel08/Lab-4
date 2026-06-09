//2. Write a program with a class Circle having private member radius. Write const member
//functions getArea(), getCircumference(), and display(). Write a non-const function setRadius().
//In main, create a normal Circle object and a const Circle object. Show which functions can be
//called on each object and explain in a comment why certain calls are not allowed on the const
//object.

#include <iostream>
using namespace std;

class Circle
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void setRadius(float r)
    {
        radius = r;
    }

    float getArea() const
    {
        return 3.14 * radius * radius;
    }

    float getCircumference() const
    {
        return 2 * 3.14 * radius;
    }

    void display() const
    {
        cout << "Radius = " << radius << endl;
        cout << "Area = " << getArea() << endl;
        cout << "Circumference = " << getCircumference() << endl;
    }
};

int main()
{
    Circle c1(5);

    c1.display();
    c1.setRadius(7);
    c1.display();

    const Circle c2(10);

    c2.display();
    cout << "Area = " << c2.getArea() << endl;
    cout << "Circumference = " << c2.getCircumference() << endl;

    return 0;
}