#include <iostream>
#include <list>
using namespace std;

int main() {
    int n,k;
    cin>>n;
    list<int>lst;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        lst.push_back(x);
    }
    cin>>k;
    if(lst.empty()){
        cout<<"List is empty."<<endl;
        return 0;
    }

    k=k%lst.size();

    while(k--){
        int last=lst.back();
        lst.pop_back();
        lst.push_front(last);
    }

    for(int x:lst){
        cout<<x<<" ";
    }


    return 0;
}