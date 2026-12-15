#include <iostream>
int main(){
    int a[]={3,1,4,1,5,9,2,6};
    int sum=0;
    for(int i=0;i<7;i++) sum+=a[i]; // one bug
    std::cout << "Fuck you\n" << sum << '\n';
}
