#include <bits/stdc++.h> 
using namespace std;  
 
void ex1() {


  queue<int> myints ; 
  myints.push(5) ; 
  myints.push(10);  
  myints.push(15) ; 
  myints.push(20) ;
  std::cout << "front :" << myints.front() <<endl ; 
  std::cout << "back : " << myints.back() <<endl ;  
} 
 
void ex2() {
  queue<int> myqueue ;  
  myqueue.push(1);  
  myqueue.push(2);  
  myqueue.push(3);  
  myqueue.push(4);  
 
  std::cout << "queue size :" << myqueue.size() <<endl ; 
  myqueue.pop() ; 
  myqueue.pop() ; 
 
  std::cout << "queue size : " << myqueue.size() << endl ; 
  std::cout << "queue front : " << myqueue.front() <<endl; 
}  

void ex3() {

 
  queue<int> myints  ;
  myints.push(10) ;   
  myints.push(20) ; 
  myints.push(30) ; 
  myints.push(40) ; 
 
  std::cout<< "data : " ; 
  while (!myints.empty() ) {
    std::cout << myints.front() << " " ;  
    myints.pop() ; 
  } 
  std::cout << endl ;
 
} 
void ex4() {


  queue<string> str ;  
  str.push("Dara") ; 
  str.push("Sok") ; 
  str.push("Vanna"); 


  while (!str.empty() ) {
    std::cout << str.front() << " " ; 
    str.pop()  ; 
  }
 std::cout <<endl;
}  

void ex5() {

  queue<int> myints ; 
  
  if ( myints.empty()) {
    std::cout <<  "queue is empty"  <<endl ;
  } else {
    std::cout << "queue is not empty " <<endl ;
  }
  
}
 
void ex6() {
 

  queue<int> myints  ; 
  myints.push(3) ; 
  myints.push(6) ;
  myints.push(9) ;
  myints.push(12) ;
 
  int sum = 0 ; 
  while (!myints.empty()) {
    sum += myints.front() ; 
    myints.pop () ; 
  } 
  std::cout << "total  :" << sum <<endl ;
} 
void ex7() {
 

  queue<int> myints ;  
   myints.push(4) ; 
   myints.push(6) ; 
   myints.push(9) ; 
   myints.push(7) ; 
   myints.push(5) ;
 
  int max  = myints.front() ;  

  while (!myints.empty()) {
    if (myints.front() > max) {
      max = myints.front() ; 
    }  
    myints.pop() ; 
  }
  std::cout << "Max :" << max << endl; 
} 
void ex8() {
 
  queue<int> myints ; 
  for (int i = 1  ; i<=10 ;++i) 
    if (i % 2 == 0) myints.push (i) ; 
  int count = 0 ; 
  while (!myints.empty()) {
    std::cout << myints.front() << " "; 
    myints.pop() ; 
    count++ ;
  } 
  std::cout << "count : " << count << endl ; 
} 
void ex9() {
   


  queue<string>  s  ; 
  s.push("A"); 
  s.push("B") ; 
  s.push("c") ;  

  while (!s.empty()) {
    std::cout << "Serving : " << s.front() <<endl ; 
    s.pop() ; 
    std::cout << "Remaning : " << s.size() <<endl;
  } 
  std::cout << endl; 
} 

int main () { 
  ex9() ; 
  ex8() ; 
  ex7() ;
  ex6() ; 
  ex5() ; 
  ex4() ; 
  ex3() ;
  ex2() ; 
  ex1() ; 
  queue<int> myqueue ;

  myqueue.push(1) ; 
  myqueue.push(2) ; 
  myqueue.push(20) ; 
  myqueue.push(100) ;
 

  while (!myqueue.empty()) {
    std::cout << myqueue.front() << " " ;  
    myqueue.pop() ;
  } 
  std::cout << endl ; 
  return 0  ;  

}
