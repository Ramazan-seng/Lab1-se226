#include "coordinate_geometry.h"
#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int first_x, first_y, second_x, second_y;
    cout<<"Enter first point's coordinates. x = ?\n";
    cin>>first_x;
    cout<<"y = ?\n";
    cin>>first_y;
    cout<<"Enter second point's coordinates. x = ?\n";
    cin>>second_x;
    cout<<"y = ?\n";
    cin>>second_y;

    double dx = first_x - second_x;
    double dy = first_y - second_y;

    double distance = sqrt(dx*dx + dy*dy);

    cout<<"Distance = "<< distance;

    return 0;

}