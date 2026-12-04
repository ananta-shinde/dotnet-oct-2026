#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int a;
    int collection[10];

    for(int i=0;i<10;i++){
        cout << "enter a value:";
        cin>> collection[i];
    }

    // printing every element
    for(int i=0;i<10;i++){
        cout<<collection[i];
    }

    // printing alternate starting with 0
    for(int i=0;i<10;i=i+2){
        cout<<collection[i];
    }

    // printing even values only
    for(int i=0;i<10;i++){
        if(collection[i]%2 == 0){
            cout<<collection[i];
        }
    }









    return 0;
}
