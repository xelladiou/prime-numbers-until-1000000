#include <iostream>

using namespace std;

int main()
{
    cout<<"This is a list of all the prime numbers until 1,000,000:"<<endl<<"1"<<endl;
    for(float i=2;i<100;i++){
        bool t=1;
        for(float j=2;j^2<=i;j++){
            if(i%j==0){
                t=0;
                break;
            }
        }
        if(t==1)
            cout<<i<<"\n";
        ans=0;
    }





    return 0;
}
