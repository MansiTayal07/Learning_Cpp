#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    ///PATTERN_SEVEN (PYRAMID)
    // for(int i=0; i<n;i++){
    //     for(int j = 0; j<n-i-1;j++){
    //         cout<<" ";
    //     }
    //     for(int k =0;k<(2*i+1);k++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    ///PATTERN_EIGHT (UPSIDE DOWN PYRAMID)
for(int i=0;i<n;i++){
    for(int j=0;j<i;j++){
        cout<<" ";
    }
    for(int k=(2*(n-i)-1); k>0; k--){
        cout<<"*";
    }cout<<endl;
}
    return 0;
}