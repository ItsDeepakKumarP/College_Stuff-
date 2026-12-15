// GCD Program Iterative approach 
#include <stdio.h>
int gcd(int a,int b){
    while(b!=0){
        int c= a%b;
        a=b;
        b=c;
    }
    return a;
}
int main(){
    int a=12;
    int b=18;
    printf("%d",gcd(a,b));
}

// Best Case Time Complexity: O(1) (when b=0)
// Average Case Time Complexity: O(log(min(a, b))) 
// Worst Case Time Complexity: O(log(min(a, b)))
// Space Complexity: O(1)
