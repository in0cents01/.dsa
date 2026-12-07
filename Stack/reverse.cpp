 
#include <bits/stdc++.h> 
#include <stack> 
using namespace std  ; 


void  reverseString(std::string &str) {
  std::stack<char> st;   
  // push all charactor 
  for (char ch : str) {
    st.push(ch) ; 
  } 

 
  //pop charactor 
  for (char &ch : str) {
    ch = st.top() ; 
    st.pop() ; 
  }

}
  
void Stack() {


   //  i wanna reverse string usin stack  
  
  stack<string> s ; 
  s.push("H") ;
  s.push("e")  ; 
  s.push("l");  
  s.push("l") ; 
  s.push ("o"); 
  std::cout << "top  : " << s.top() <<endl ; 
  while (!s.empty()) {
    std::cout << s.top()  ;  
    s.pop() ; 
  } 
 
  std::cout <<"\n" ; 
}
void reverse() { 
  string str  = "Hello world" ;   
  std::reverse (str.begin()  ,str.end() ) ; 
  std::cout << str << "\n" ; 
}
int main() {
  
  std::string txt  = "Hello " ; 
  reverseString(txt);  
  std::cout << "reverse output : " << txt << '\n'   ;
   return  0; 
}         
