

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x; 
    double y; 
    double R; 
    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    // повна форма розгалуження
    if (
        
        (x >= -R && x <= R && y >= -R && y <= R) ||

       
        (x <= -R && y >= R && pow(x + R, 2) + pow(y - R, 2) <= R * R) ||

        
        (x >= R && y <= -R && pow(x - R, 2) + pow(y + R, 2) <= R * R)
        )
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    return 0;
}

