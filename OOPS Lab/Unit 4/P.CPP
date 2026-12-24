#include <iostream>
using namespace std;

template <class T>
T add(T a , T b){
    return a+b;
}

int main (){
    cout<< add(5,7)<< "\n";
    cout<< add(5.9,7.5)<< "\n";
}
