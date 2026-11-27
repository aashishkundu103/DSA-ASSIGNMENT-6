#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}
bool even(int x){unsigned int y=x;int c=0;while(y){c+=y%2;y/=2;}return c%2==0;}

int main() {
Node*h=read(),*p=h;while(p){Node*t=p->next;if(even(p->data)){if(p->prev)p->prev->next=t;else h=t;if(t)t->prev=p->prev;delete p;}p=t;}show(h);
    return 0;
}
