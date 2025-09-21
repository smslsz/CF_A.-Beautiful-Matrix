#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int count;
    for(int i=0;i<25;i++){
        int a;
        cin>>a;
        if(a==1) count=i+1;
    }
    int col=abs((count-1)%5-2);
    int row=abs(((count-1)/5)-2);
    cout<<col+row<<'\n';
    return 0;
}