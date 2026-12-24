#include <iostream>
using namespace std;

template<class T>
void show(T x){
    cout<< "value\n" ;
}
template<class T>
void show(T* p){
    cout<< "Pointer" << *p << "\n" ;
}


int main (){
    int x = 9 ;
    show(x);
    show(&x);

}
