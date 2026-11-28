#include <iostream>

using namespace std;

int main()
{
    cout<<"This is a list of all the prime numbers until 1,000,000:"<<endl;
    for(int i=2;i<1000000;i++){
        bool t=1;
        for(int j=2;j*j<=i;j++){
            if(i%j==0){
                t=0;
                break;
            }
        }
        if(t==1)
            cout<<i<<"\n";
    }
    return 0;
}
