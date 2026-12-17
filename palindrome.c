#include <stdio.h>
int main() {
    int n,temp,rev=0,d;
    printf("Enter number:");
    scanf("%d",&n);
    temp=n;
    while(n !=0){
        n=n%10;
        rev = rev * 10 + n;
        n /= 10;
    }
    if (rev == temp) {
    printf("Palindrome\n");
}
else {
    printf("Not palindrome\n");
}
}