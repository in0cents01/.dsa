#include <bits/stdc++.h> 

int main( ) {
  
  std::vector<int> list  {1,2,3,4} ; 
  list.push_back(2) ; 
  for ( int a : list  ) {
    std::cout << a << " " <<  std::endl ; 
  } 
  std::cout << "new : \n" ; 
  std::vector <int> vec  ; 
  vec.push_back(10) ; 
  vec.push_back(20) ; 
  for (size_t  i   = 0 ; i<vec.size()   ; ++i) {
    std::cout << vec[i] <<  "\n" ; 
  } 

  return  0 ; 

}
