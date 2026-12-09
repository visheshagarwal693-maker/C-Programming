#include<iostream>
using namespace std;
//size of an empty class is 1
class a{
    int b;
    char c;
};
int main(){
    a obj;
    cout<<sizeof(obj)<<" ";//8
}