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

  // find max in stack  
 
  stack<int> s  ; 
  s.push(10) ; 
  s.push(20) ;
  s.push(30) ; 
  s.push(2)  ; 
  
  // find top element 
  int maxVal  = s.top() ;  
  std::cout << "top : "<< s.top()<<endl; 
  // check every element 
  // maxval = s.top  => top of data  -1 
  while (!s.empty()) {
    if (s.top() > maxVal) {  // if min  => s.top < min 
      // max 
      maxVal = s.top() ;  
    } 
    s.pop()  ;  // -1 data find 
  }
  std::cout << "Max val : " << maxVal << endl  ; 
  std::cout << "="<<endl; 
}  
void ex11() {
   
  stack<int> s;
  int n = 10 ; 
  for (int i =  1; i<=n ; ++i) {
    if ( i % 2 == 0) {
      s.push(i) ; 
    } 
  }  
  std::cout << "Stack size : " << s.size() <<endl  ;  
  int count = 0  ; 
  std::cout << "data :  " ; 
  while (!s.empty()) {
    std::cout << s.top() ; 
    s.pop() ;  
    count++ ; 
  }   
  std::cout << endl ; 
  std::cout << "count : " << count<<  endl ; 


  // even number  
  // test



  std::cout << "=" <<endl; 
} 
void  ex12() {
 
  // a  = {1,2,3} , top = 3 
  // b  =  

  stack<int> a; 
  stack<int> b ; 
  a.push(1) ; 
  a.push(2) ; 
  a.push(3) ;  
  while(!a.empty()) {
    b.push(a.top()) ;  //  1 copy element from a into b  
    a.pop() ;  // remove top element from  a  -1 
  } 
 

  std::cout << "Stack b : "   ; 
  // verify  stack b now 
  while (!b.empty()) {
    std::cout <<  b.top() << " " ; 
    b.pop() ; 
  } 
  std::cout << '\n'; 
  std::cout << "=" << '\n';  
  
}  
 
void ex13() { 
  stack<int> s ; 
  int n = 13;  
  if (n == 0) return ;  
  while ( n > 0) {
    s.push(n % 2 ) ; 
    n  = n / 2 ; 
  } 


  std::cout << "Binary  :";  
  while (!s.empty()) {
    std::cout << s.top()  ; 
    s.pop() ; 
  } 
  std::cout << endl; 
}  
  void ex14() {
  // input     output
  // '(())'   = true 
  // '(()'    = false 
  // ')('  = false 
  // '()()' = true  

 
  string s  = "(()))" ;  
  stack<char> st;  
  bool isValid = true ;  
 

  for (char c  : s ) {  // copy from s into c 
    if (c == '(')  // check c ==  '('
      st.push(c);  // push c  ==> become  st 
    else if (c == ')') {
      if (st.empty()) {
        isValid = false ; 
        break ; 
      } 
      st.pop()  ; 
    } 
  } 
  
  if (isValid  && st.empty()) 
    std::cout<< "true"<<endl ; 
  else  
    std::cout << "false" <<endl; 
  // expect ouput false
  std::cout << "=\n" ; 
}
int main() {     
  ex14()  ; 
  ex13()  ; 
  ex12()  ; 
  ex11() ; 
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
