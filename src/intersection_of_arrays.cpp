#include<iostream>
using namespace std;

void intersection(int num[],int num0[],int size,int size0){

    //num = [3,4,5,6]
    //num0 = [5,6,7,8]

    for(int i = 0;i<size;i++){
        for (int j = 0; j < size0; j++){
            if(num[i]==num0[j]){
                cout<< num[i]<<" ";
            }
        }
        
    }

}
                   
int main() {

    int num[] = {3, 4, 5,6 };
    int num0[] = {5,6,7,8};

    intersection(num,num0,4,4);
    return 0;
}