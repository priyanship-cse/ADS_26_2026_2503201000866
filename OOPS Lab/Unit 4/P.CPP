#include <iostream>
using namespace std;

template <class T , class U>
auto add(T a , U b){
    return a+b;
}

int main (){
    cout<< add(5,7.6)<< "\n";
    cout<< add(5,7.5)<< "\n";
}
