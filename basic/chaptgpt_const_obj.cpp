#include <iostream>
using namespace std;

class Distance
{
private:
    float feet, inch;

public:
    // Constructor to initialize feet and inch
    Distance(float f, float i) : feet(f), inch(i) {}

    void show() const
    {
        cout << "feet: " << feet << endl << "inch: " << inch << endl;
    }
};

int main()
{
    const Distance d1(5, 6.7); // Initialize object using constructor
    d1.show();

    return 0;
}
