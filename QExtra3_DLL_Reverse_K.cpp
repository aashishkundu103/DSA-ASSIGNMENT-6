#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}
Node*rev(Node*h,int k){if(!h)return h;Node*p=nullptr,*c=h;int i=0;while(c&&i++<k){Node*t=c->next;c->next=p;c->prev=t;p=c;c=t;}h->next=rev(c,k);if(h->next)h->next->prev=h;p->prev=nullptr;return p;}
int main() {
Node*h=read();int k;cin>>k;if(k>0)h=rev(h,k);show(h);
    return 0;
}
