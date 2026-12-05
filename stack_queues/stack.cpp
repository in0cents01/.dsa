#include <bits/stdc++.h>  
using namespace  std ;  
void testwhile() {

  int i = 1; 
  while (i < 10) {
    std::cout << i << "\t" ; 
    ++i  ;
  } 
  std::cout << endl ; 
} 
void ex1() {
  stack<int> s ; 
  s.push(5); 
  s.push(10) ;
  s.push(15);  
  std::cout << "Stack top : " << s.top() <<endl;  


} 
void ex2()  {
  stack<int> s;  
  s.push(1) ; 
  s.push(2) ;
  s.push(3) ;
  s.push(4) ; 
  std::cout << "Stack size : " << s.size() <<endl;  
  s.pop() ;  
  s.pop() ; 
  std::cout << "Stack size now :" << s.size() <<endl; 
  std::cout << "Stack top now :" << s.top() <<endl;  
} 
void ex3() {

  stack<int> s ;  
  s.push(10) ; 
  s.push(20) ;
  s.push(30) ;
  s.push(40) ; 
  while (!s.empty()) {  
    std::cout << "data : " << s.top() <<endl; 
    s.pop() ;
  } 
  std::cout << endl; 
} 
  
void ex4() {
 
  string word = "Khmer ";  // string  for reverse 
  stack<char> ch ;   // ch model stack 
  for (char c : word) {   // push string before reverse 
    ch.push(c); // push -> output 
  }  
  std::cout << "reverse : "  ;  
  while (!ch.empty() ) { // reverse doc  is have data
    std::cout << ch.top() ;  // top data 
    ch.pop() ;  // - 1 data 
  } 
std:cout << endl; 
 
} 
void ex5() {
  
  // create stack  
  // if empty() call stack is empty()
  // then push 7
  // the result  : stack is not empty() 
 
  stack<int>  s ; 
  if (s.empty() )  std::cout << "Stack is empty !" <<endl ; 
  s.push(7) ;  
  if (s.empty())  std::cout << "Stack is not empty " <<endl ; 
}  

void ex6() {

  // sum in stack 
  stack<int> s ;  
  s.push(3) ; 
  s.push(6) ; 
  s.push(9) ; 
  s.push(12);  
  int sum = 0 ; 
  while(!s.empty()) { 
    sum += s.top() ; 
    s.pop() ; 
  }  
  std::cout << "total : "  << sum <<endl; 
  std::cout << "==========" <<endl ;  
} 
void ex8()  {
 
  stack<int> s ; 
  s.push(100)  ;  
  s.push(200) ; 
  s.push(300);  
  std::cout << s.top() <<endl; 
  s.pop() ;
  std::cout << s.top() <<endl; 
  s.pop() ; 
  std::cout << s.top () <<endl; 
  std::cout << "=" <<endl ; 
} 
void ex9() {
 
  stack<string>  s; 
  s.push("Dara") ; 
  s.push("Sok"); 
  s.push("Vanna");  
  std::cout << "size : " << s.size() <<endl ;  

 
  std::cout << "Data : " <<endl ; 
  while (!s.empty()) {
    std::cout << s.top()  << endl ; 
    s.pop() ; 
   } 
  std::cout<< endl; 
  std::cout << "=" << endl;   
} 
void ex10() {
 
  // find biggest number  in stack  
  // max == num  

  int number[] = {1,3,4,5,6};  
  int max = number[0] ; 

  int n  = sizeof(number)/ sizeof(number[0]) ; 
  for (int i = 1; i < n ; ++i) {
    if (number[i] > max) {
      max = number[i] ; 
    } 
  } 
  std::cout << "max : " << max  <<endl ;  

  // if in stack 
  //
  
  int m ;  
  stack<int> s ; 
  s.push(4) ; 
  s.push(9) ; 
  s.push(2) ; 
  s.push(7) ;  
  s.push(5) ; 
  while (!s.empty()) {
    std::cout <<  "data  : " <<  s.top() <<"\n"; 
    s.pop() ; 
  } 
  std::cout << "="<<endl ; 
} 
int main() {   
  ex10(); 
  ex9()  ; 
  ex8() ; 
  ex6() ;
  ex5() ; 
  ex4() ; 
  ex3() ; 
  ex2() ; 
  ex1();  
  stack<int> s  ;  
  s.push(10) ; 
  s.push(20) ; 
  s.push(30) ; 
  std::cout << "Stack size : " << s.size()<<endl ; 
  std::cout << "Stack top :  " << s.top() <<endl ; 
  if (!s.empty()) {
    std::cout << s.top() ;  
    s.pop() ; 
    std::cout << endl ; 
  } 
  std::cout << "stack size now : " << s.size() << endl ; 
  return 0 ;  
}
