#include <iostream>
using namespace std;

class Circle{
    int radius;
public:
    Circle(int radius = 0){this->radius = radius;}
    void show(){cout << "radius = " << radius << " 인 원" << endl;}

    Circle& operator ++(){
        radius = radius + 1;
        return *this;
    }

    Circle operator ++(int x){
        Circle tmp;
        tmp.radius = radius;
        radius = radius + 1;
        return tmp;
    }

    friend Circle operator + (int x, Circle op2);
};

Circle operator + (int x, Circle op2){
    Circle tmp;
    tmp.radius = op2.radius + x;
    return tmp;
}

int main(){
    Circle a(5), b(4);
    b = 1 + a;
    a.show();
    b.show();
}