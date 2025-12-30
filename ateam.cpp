#include<iostream>
using namespace std;
int  main()
{
    int n,output1=0;
    cin >>n;
    while(n--)
    {
        int i,cnt=0;
        string s;
        cout<< "Enter three intiger 0 or 1:"<<endl;
        cin>>s;
        for (i=0;i<s.size();i++)
        {
            if(s[i]=='1')
            cnt++;
        }
        if (cnt>=2)
           output1++;

    }
    cout <<output1<<endl;


    return 0;
}
