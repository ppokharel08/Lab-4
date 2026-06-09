//4. Write a program with two classes Physics and Maths each having private mark data members.
//Write a friend function totalMarks() that is friend of both classes and returns the sum of all
//marks. Write a second friend function isDistinction() that returns true if totalMarks >= 160 out of
//200. Read marks for both subjects in main and display the total and whether distinction is
//achieved.

#include <iostream>
using namespace std;

class Maths;

class Physics
{
private:
    int mark;

public:
    Physics(int m)
    {
        mark = m;
    }

    friend int totalMarks(Physics, Maths);
    friend bool isDistinction(Physics, Maths);
};

class Maths
{
private:
    int mark;

public:
    Maths(int m)
    {
        mark = m;
    }

    friend int totalMarks(Physics, Maths);
    friend bool isDistinction(Physics, Maths);
};

int totalMarks(Physics p, Maths m)
{
    return p.mark + m.mark;
}

bool isDistinction(Physics p, Maths m)
{
    return totalMarks(p, m) >= 160;
}

int main()
{
    int p, m;

    cout << "Enter Physics marks: ";
    cin >> p;

    cout << "Enter Maths marks: ";
    cin >> m;

    Physics phy(p);
    Maths math(m);

    cout << "Total Marks = " << totalMarks(phy, math) << endl;

    if (isDistinction(phy, math))
        cout << "Distinction Achieved";
    else
        cout << "No Distinction";

    return 0;
}