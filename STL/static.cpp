#include <bits/stdc++.h>  
using namespace std ;
  

 
class User {
  public : 
  string name ; 
  public: 
  User(string name) {
    this -> name  = name ; 
  }
  void display() {
    std::cout << name ; 
  }

} ; 

//  static 
class Student{
 
  public : 
   static void Hello() {
    std::cout << "Hello from static " << endl ; 
  }
} ;
int main() {
  // static  
  std::cout << "static " << endl ;
  Student::Hello(); 
  // non static 
  std::cout << "non static " << endl;
  User u("thoun") ; 
  u.display() ;

  return  0 ;
}
