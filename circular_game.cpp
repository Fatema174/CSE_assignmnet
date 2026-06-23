#include <iostream>
#include <list>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    list<int>friends;
    for(int i=1;i<=n;i++){
        friends.push_back(i);
    }

    auto it=friends.begin();
    while(friends.size()>1){
        for(int count=1;count<k;count++){
            it++;
            if(it==friends.end()){
                it=friends.begin();
            }
        }
        it=friends.erase(it);
        if(it==friends.end()){
                it=friends.begin();
            }
    }

    cout<<"The winner is: "<<friends.front()<<endl;
    
    return 0;
}