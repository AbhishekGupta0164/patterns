#include <iostream>
using namespace std;
int main()
{
    int n = 4;

    //   // 11 hollow diamond
    // // top half
    // for (int i = 0; i < n; i++)
    // {
    //     // spaces
    //     for (int j = 0; j < n - i - 1; j++)
    //         cout << " ";
    //     cout << "*";
    //     if (i > 0)
    //     {
    //         // spaces
    //         for (int j = 0; j < 2 * i - 1; j++)
    //         {
    //             cout << " ";
    //         }
    //         cout << "*";
    //     }
    //     cout << endl;
    // }
    //      //   bottom  half
    // for (int i=0;i<n-1;i++){
    //     // space
    //     for(int j=0;j<i+1;j++)
    //         cout<<" ";
    //     cout<<"*";
    //     if(i != n-2){
    //         for(int j=0;j<2*(n-i-2)-1;j++){
    //             cout<<" ";
    //         }
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }



      //      10   pyramid pattern
       for(int i=0;i<n;i++){
        // spaces : n-i-1
           for(int j=0;j<n-i-1;j++){
            cout<< " ";
        }
        // nums 1 :i+1
        for(int j=1;j<=i+1;j++){
            cout<<j;
        }
        // nums 2
         for(int j=i;j>0;j--){
                cout<<j;
              }
        cout<<endl;
          }

     // //     09 inverted triangle
    //  int num =1;
    //    for(int i=0;i<n;i++){
    //     // spaces
    //        for(int j=0;j<i;j++){
    //         cout<<" ";
    //     }
    //     // nums
    //           for(int j=0;j<n-i;j++){
    //             cout<<(i+1);
    //           }
    //     cout<<endl;
    //       }

        //  // 08     floyd's triangle
    //    int num = 1;
    //  for(int i=0;i<n;i++){
    //    for(int j=i+1;j>0;j--){
    //     cout<<num;
    //     num++;
    //  }
    // cout<<endl;
    //   }

      //  // 07  for triangle of decreasing number in row
    //    for(int i=0;i<n;i++){
    //    for(int j=i+1;j>0;j--){
    //     cout<<j;
    // }
    // cout<<endl;
    //   }

     //   //  06  for triangle of increasing number in row
    //     for(int i=0;i<n;i++){
    //     for(int j=0;j<i+1;j++){
    //         cout << j <<"";
    //     }
    //     cout<<endl;
    // }

       //   // 05 for triangle of same number in row
    //   for(int i=0;i<n;i++){
    //     for(int j=0;j<i+1;j++){
    //         cout<<(i+1);
    //     }
    //     cout<<endl;
    // }

        // // 04 triangle pattern
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<=i+1;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

          // //  03  continue number pattern
    // int num =1;
    // for( int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         cout<< num;
    //         num++;
    //     }
    //     cout<<endl;
    // }

          //  // 02 continue char pattern
    //  char ch ='A';
    // for( int i=0;i<n;i++){
    //    *//  char ch ='A';
    //     for(int j=0;j<n;j++){
    //         cout<< ch;
    //         ch =ch+1;
    //     }
    //     cout<<endl;
    // }

       //   // 01 star square pattern n*m
    //     for(int i=1;i<=n;i++){
    //         for(int j=1;j<=n;j++){
    //             cout<<"*" <<" ";
    //         }
    //         cout<<endl;
    //     }
    return 0;
}