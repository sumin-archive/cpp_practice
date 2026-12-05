#include <iostream>
using namespace std;
class Statistics{
    int *data;
    int top;
    int capacity;
public:
    Statistics(){
        capacity = 4; //초기 stack size를 4로 지정
        top = 0; 
        data = new int[capacity];
    }

    Statistics(Statistics& other){
        this->top = other.top;
        this->capacity = other.capacity;
        this->data = new int[capacity];
        for(int i = 0; i < capacity; i++){
            this->data[i] = other.data[i];
        }
    }

    void resize(){
        int new_capacity = capacity * 2; //stack이 꽉 찬 경우 기존 capacity * 2
        int *new_data = new int[new_capacity];
        for(int i = 0; i < capacity; i++){
            new_data[i] = data[i];
        }
        delete [] data;
        data = new_data;
        capacity = new_capacity;
    }

    Statistics& operator << (int x){
        if(top == capacity){
            resize();
        }
        data[top++] = x;
        return *this;
    }

    void operator >>(int &x){
        int sum;
        for(int i = 0; i < capacity; i++){
            sum += data[i];
        }
        x = sum / top;
    }

    bool operator !(){
        if(top == 0){
            return 1;
        }
        else return 0;
    }

void operator ~(){
    for(int i = 0; i < top; i++){
        cout << data[i] << " ";
    }
    cout << endl;
}
};
int main(){
    Statistics stat;
    if(!stat) cout << "현재 통계 데이타가 없습니다." << endl;

    int x[5];
    cout << "5개의 정수를 입력하라>>";
    for(int i = 0; i < 5; i++) cin >> x[i];

    for(int i = 0; i < 5; i++) stat << x[i];
    stat << 100 << 200;
    ~stat;

    int avg;
    stat >> avg;
    cout << "avg=" << avg << endl;
}