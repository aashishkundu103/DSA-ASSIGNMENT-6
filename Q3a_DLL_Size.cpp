#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}

int main() {
Node*h=read();int n=0;while(h){n++;h=h->next;}cout<<n;
    return 0;
}
