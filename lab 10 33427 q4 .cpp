#include <iostream>
using namespace std;
int sumcolumn(){
   int x,y;
   cout<<"enter row and column size"<<endl;
   cin>>x>>y;
   int matrix[x][y];
   cout<<"enter elements of matrix"<<endl;
   
  for(int i=0;i<x;i++){
      for(int j=0;j<y;j++){
          cin>> matrix[i][j];
      }
  }
   for(int i=0;i<x;i++){
      for(int j=0;j<y;j++){
          cout<< matrix[i][j];
      } cout<<endl;
  }
   int n;
   cout<<"enter column"<<endl;
   cin>>n;
   int sum=0;
   for(int i=0;i<x;i++){
      for(int j=0;j<y;j++){
          if(j==n){
         
          sum+=matrix[i][j];}
      }
  }
  
   return sum;}
    

int main() {
    cout<<sumcolumn();

    return 0;
}