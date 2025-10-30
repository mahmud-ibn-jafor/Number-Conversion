#include<bits/stdc++.h>
using namespace std;
int decimaltobinary(long long int num)
{
    int ans=0;
    int rem=0;
    int i=0;
    while(num>0)
    {
        rem=num%2;
        num=num/2;
        ans=rem*pow(10,i)+ans;
        i++;
    }
    cout<<"Binary Number:"<<ans<<endl;
    return ans;
}
int binarytodecimal(long long int n)
{
    int ans=0;
    int rem=0;
    int j=0;
    while(n>0)
    {
        rem=n%10;
        n=n/10;
        ans=rem*pow(2,j)+ans;
        j++;
    }
    cout<<"Decimal Number:"<<ans<<endl;
    return ans;
}
int main()
{
    while(true){
    cout<<"Welcome to the Coneversion of Number"<<endl;
    cout<<"1.Decimal To Binary"<<endl;
    cout<<"2.Binary To Decimal"<<endl;
    cout<<"3.Exit"<<endl;


    int choice;
    cout<<"Please Enter your Choice:";
    cin>>choice;


    if(choice==1)
    {
        long long int num;
        cout<<"Enter Your Number:";
        cin>>num;
        decimaltobinary(num);
    }
    else if(choice==2){
        long long int num;
        cout<<"Enter Your Number:";
        cin>>num;
        binarytodecimal(num);
    }
    else if(choice==3)
    {
        cout<<"Exit";
        break;

    }
    else{
        cout<<"Inavlid Choice"<<endl;
    }
    }

    return 0;
}
