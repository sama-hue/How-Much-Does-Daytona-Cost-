#include <iostream>

using namespace std;

int main()
{

    int t;
    cin>>t;
    int n,k;
      string s[t];
    for(int i=0;i<t;i++){
        cin>>n>>k;
        int a[n];

        for(int j=0;j<n;j++){
            cin>>a[j];
        }
        for(int j=0;j<n;j++){
            if(a[j]==k){
                s[i]="YES";
                break;
            }
            else{
                s[i]="NO";
            }

        }
    }
    for(int i=0;i<t;i++){
        cout<<s[i]<<endl;
    }

    return 0;
}
