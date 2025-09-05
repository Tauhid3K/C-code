#include <bits/stdc++.h>
using namespace std;

void towerOfHanoi(int n, char s, char a, char d){
    if(n==1){
        cout<<"Move disk 1 from "<<s<<" to "<<d<<endl;
        return;
    }

    towerOfHanoi(n-1, s, d, a);
    cout<<"Move "<<n<<" disks from "<<s<< " to "<<d<<endl;
    towerOfHanoi(n-1, a, s, d);

}

int main(){
    int n;
    cout<< "Enter number of disks ";
    cin>>n;

    towerOfHanoi(n, 'A','B','C');
    return 0;
}