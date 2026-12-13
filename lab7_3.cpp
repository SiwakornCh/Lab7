#include<iostream>
#include<cmath>

using namespace std;

double deg2rad(double x){
    return x*M_PI/180;
}

double rad2deg(double x){
    return x*180/M_PI;
}

double findXComponent(double x,double y,double z,double w){
    double a,b;
    a = x*cos(z);
    b = y*cos(w);
    return a+b;
}

double findYComponent(double x,double y,double z,double w){
    double a,b;
    a = x*sin(z);
    b = y*sin(w);
    return a+b;
}

double pythagoras(double x,double y){
    double a,b,c;
    a = x*x;
    b = y*y;
    c = sqrt(a+b);
    return c;
}

void showResult(double x,double y){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << x << "\n";
    cout << "Direction of the resultant vector (deg) = " << y << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}
