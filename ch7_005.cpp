#include <iostream>
using namespace std;

class Color{
    int R, G, B;
public:
    Color(int R = 0, int G = 0, int B = 0){
        this->R = R;
        this->G = G;
        this->B = B;
    }
    Color operator + (Color op2){
        Color tmp;
        tmp.R = R + op2.R;
        tmp.G = G + op2.G;
        tmp.B = B + op2.B;
        if(tmp.R > 255) {tmp.R = 255;}
        if(tmp.G > 255) {tmp.G = 255;}
        if(tmp.B > 255) {tmp.B = 255;}
        return tmp;
    }

    bool operator == (Color op2){
        if(R == op2.R && G == op2.G && B == op2.B){return true;}
        else {return false;}
    }
    void show(){
        cout << R << " " << G << " " << B << endl;
    }
};

int main(){
    Color red(255, 0, 0), blue(0, 0, 255), c;
    c = red + blue;
    c.show();

    Color fuchsia(255, 0, 255);
    if(c == fuchsia)
        cout << "보라색 맞음";
    else
        cout << "보라색 아님";
    return 0;
}