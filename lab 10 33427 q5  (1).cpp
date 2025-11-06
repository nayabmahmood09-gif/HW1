#include <iostream>
using namespace std;
bool magic(){
int n;
    cout<<"enter row colum of your matrix";
cin>>n;
int matrix[n][n];
cout<<"enter elements of"<<n*n<<"matrix";
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>matrix[i][j];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<matrix[i][j]<<" ";
    }
    cout<<endl;
}
int sum=0;

    for(int j=0;j<n;j++){

    sum+=matrix[0][j];
    }
    
 int sumrow=0;
    for(int i=0;i<n;i++){
    sumrow=0;
    for(int j=0;j<n;j++){
  
    sumrow+=matrix[i][j];
    }
     if(sum!=sumrow){
        return false;
    }
   
    }
   int sumcolumn;
    int sumc=0;
  for(int j=0;j<n;j++){
  sumcolumn=0;
    for(int i=0;i<n;i++){
     sumcolumn+=matrix[i][j];
    }
    if(sum!=sumcolumn){
  return false;}
    
   
    
  }
  
 
 int sumd1 = 0;
 int sumd2 = 0;
  for (int i = 0; i < n; i++) {
    sumd1 += matrix[i][i];           
    sumd2 += matrix[i][n-i-1];  
}
 if (sumd1!=sum||sumd2!=sum){
 return false;
    }
return true;    }
    
    int main() {
    cout <<boolalpha;
        cout<<magic();
    }