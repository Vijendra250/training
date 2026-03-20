// #include<iostream>
// using namespace std;
// void printpattern(int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<=n;j++)
//         {
//         cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main ()
// {
// int t;
// cin>>t;
// for(int i=0;i<t;i++)
// {
//     int n;
//     cin>>n;
//     printpattern(n);
// }
// }




// #include<iostream>
// using namespace std;
// void printpattern(int n)
// {
//     for(int i=0;i<=n;i++)
//     {
//         for(int j=0;j<n-i;j++)
//         {
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main ()
// {
//     int n;
//     cin>>n;
//     printpattern(n);
// }
//     *
//    ***
//   *****
//  *******
// *********


// #include<iostream>
// using namespace std;
// void printpattern(int n)
// {
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<i;j++)
//         {
//             cout<<" ";
//         }
//         for(int k=1;k<=2*n-(2*i-1);k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main ()
// {
//     int n;
//     cin>>n;
//     printpattern(n);
// }
// *********
//  *******
//   *****
//    ***
// //     *



// #include<iostream>
// using namespace std;
// void printpattern1(int n);
// void printpattern2(int n);
// void printpattern1(int n)
// {
//     for(int i=0;i<=n;i++)
//     {
//         for(int j=0;j<n-i;j++)
//         {
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
//     void printpattern2(int n)
// {

//       for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<i;j++)
//         {
//             cout<<" ";
//         }
//         for(int k=1;k<=2*n-(2*i-1);k++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }

// }
// int main ()
// {
//     int n;
//     cin>>n;
//     printpattern1(n);
//     printpattern2(n);
// }
  
//      *
//     ***
//    *****
//   *******
//  *********
// ***********
// ***********
//  *********
//   *******
//    *****
//     ***
//      *

// #include<iostream>
// using namespace std;
// void printpattern1(int n);
// void printpattern2(int n );
// void printpattern1(int n)
// {
//     for(int i=1;i<=n;i++)
//     {for(int j=1;j<=i;j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// void printpattern2(int n)
// {
//     for(int i=1;i<n;i++)
//     {
//         for(int j=i;j<n;j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main ()
// {
//     int n;
//     cin>>n;
//     printpattern1(n);
//     printpattern2(n);
// }





// #include<iostream>
// using namespace std;
// void printpattern(int n)
// {
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=i;j>=1;j--)
//         {
//             cout<<j%2;
//         }
    
//     cout<<endl;
//     }
// }
// int main ()
// {
//     int n;
//     cin>>n;
//     printpattern(n);
// }
// 1
// 01
// 101
// 0101
// 10101