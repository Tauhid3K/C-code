#include<iostream>
using namespace std;

int pMatch(string T, string P);

int pMatch(string T, string P){
    for(int i = 0; i<= T.length() - P.length(); i++){
        for(int j =0; j<P.length(); j++){
            if(P[j]!=T[i+j]){
                break;
            }
            else if(j == P.length()-1){
                return i;
            }
        }
    }
    return -1;
}

int main(){
    string T;
    string P;

    getline(cin, T);
    getline(cin, P);

    int index = pMatch(T,P);
    cout << index << endl;
    int EndIndex = index + P.length()-1;
    cout << EndIndex << endl;

    return 0; 
}