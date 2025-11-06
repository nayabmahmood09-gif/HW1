#include <iostream>
#include <string>
using namespace std;
int wordcount(){
    string sentence;
    
    cout<<"enter a sentence";
    getline(cin,sentence);
    int wordsum=1;
    for (int i=0;i<sentence.length();i++){
        if(sentence[i] == ' '){
            wordsum++;
        }
    }

    return wordsum;




    
}
int main(){
cout<<wordcount();
}

