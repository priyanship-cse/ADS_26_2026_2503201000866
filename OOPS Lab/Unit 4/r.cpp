	#include <iostream>	using namespace std;		
    class Person{	 
         private:	  
         int age;	 
          public:	 
    Person(int a):age(a){}	};
	class Student:public Person{
	  int roll;
	  public : 
	  Student(int a , int r ) : Person (a),roll(r){}
	  void show() {cout<< " " << roll ; }
	};
	
	
	
	int main() {
	 Student s9(19,21);
	  return 0;
	};



#include <iostream>
using namespace std;

class A{
  public:
  int x = 2;
  
};
class B :public A{
  public : 
  int twice() {return x*2 ;}
};
class C : public B {
  public : 
  int total (){return twice ()+x;}
  
};

int main() {
  C c ;
  cout<< c.total();
  return 0;
};


// two independence abiliites 

#include <iostream>
using namespace std;

class Theroy{
  public:
  int score () { return 32;}
  
};
class practise{
  public : 
  int score() {return 16 ;}
};
class result : public Theroy, public practise {
  public : 
  int total (){return Theroy::score () + practise :: score() ;}
  
};

int main() {
  result r ;
  cout<< r.total();
  return 0;
};



// one base two specilization 

#include <iostream>
using namespace std;

class Course{
  public:
  int credit = 4;
  };
  
class lab : public Course {
  public : 
  int hours() {return credit*4 ;}
};
class lecture : public Course{
  public : 
  int hours(){return credit ;}
  
};



int main() {
   lab a; lecture b ;
   a.credit = 3;
  
  cout<< a.hours() << " " << b.hours();
  return 0;
};