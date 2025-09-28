#include<iostream>
using namespace std;
int main(){
    int n=4;



    //  for triangle of same number in row 
      for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<(i+1);
        }
        cout<<endl;
    }

 



    // triangle pattern
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<=i+1;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }



    //   continue number pattern
    // int num =1;
    // for( int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         cout<< num;
    //         num++;
    //     }
    //     cout<<endl;
    // }



        //  continue char pattern
        //  char ch ='A';
    // for( int i=0;i<n;i++){
    //    *//  char ch ='A';
    //     for(int j=0;j<n;j++){
    //         cout<< ch;
    //         ch =ch+1;
    //     }
    //     cout<<endl;
    // }




    //  star square pattern
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             cout<<"*" <<" ";  
//         }
//         cout<<endl;
//     }
return 0;
 }