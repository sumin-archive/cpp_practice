#include <iostream>
using namespace std;

class Stack{
    int *data;
    int capacity;
    int top;

public:
    Stack(){
        top = -1;
        capacity = 2;
        data = new int[capacity];
    }

    ~Stack(){
        delete [] data;
    }

    void resize(){
        capacity *= 2;
        int *new_data = new int[capacity];
        for(int i = 0; i <= top; i++){
            new_data[i] = data[i];
        } 
        delete [] data;
        data = new_data;
    }

    Stack& operator << (int x){
        if(top == capacity - 1){
            resize();
        }
        data[++top] = x;
        return *this;
    }

    bool operator !(){
        if(top == -1) return 1;
        else return 0;
    }

    void operator >> (int &x){
        if(top == -1){return;}
        x = data[top--];
    }
};

int main(){
    Stack stack;
    stack << 3 << 5 << 10;//연속 연산 -> 객체 참조 리턴
    while(true){
        if(!stack) break; //empty면 break
        int x;
        stack >> x;
        cout << x << ' ';
    }
    cout << endl;
}