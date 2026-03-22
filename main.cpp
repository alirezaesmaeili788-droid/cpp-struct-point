#include <iostream>

using namespace std;

struct point
{
    int x;
    int y;
    int z;
};

int main()
{
    point p;
    cin >> p.x;
    cin >> p.y;
    cin >> p.z;

    cout << "x: "<<p.x <<"| y: "<<p.y<<" | z: "<<p.z<< endl;

}
