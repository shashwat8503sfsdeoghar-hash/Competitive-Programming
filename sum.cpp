#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i, a, b, c;
    for(i=1;i<=n;i++)
    {
        cin>>a>>b>>c;
        if(a==(b+c)||b==(a+c)||c==(a+b))
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}