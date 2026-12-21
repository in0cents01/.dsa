# ---
# jupyter:
#   jupytext:
#     text_representation:
#       extension: .py
#       format_name: percent
#       format_version: '1.3'
#       jupytext_version: 1.19.8
#   kernelspec:
#     display_name: Python 3
#     language: python
#     name: python3
# ---

# %%
# factorial number  
# style 1 use recursion 
def  fact(n): 
    if n == 0 : 
        return 1  
    else : 
        return n * fact(n - 1) 
fact(5)
# style 2 basic   

f = 1  
n = 5
for i in range( 1 , n+1): 
    f *=i 
print(f)

# %%
# tail_fac and non_tail-fact 
#
# tail fact 
# step  : 
# T(n , a)  = T(5,1)   => T(4 , 5 *1)  = 5  
#           = T(4,5)   => T(3 , 4 * 5) = 20 
#           = T(3,20) 


def tail_fact(n , acc = 1): 
    if n == 0 or n == 1 : 
        return  acc 
    else : 
        return  tail_fact(n-1 , n * acc ) 
tail_fact(5)  


