#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}

int main() {
Node*h=read();int from,to;cin>>from>>to;vector<Node*>v;for(Node*p=h;p;p=p->next)v.push_back(p);if(from>=1&&from<=(int)v.size()&&to>=1&&to<=(int)v.size())v[from-1]->prev=v[to-1];Node*prev=nullptr;for(Node*p=h;p;p=p->next){if(p->prev!=prev)p->prev=prev;prev=p;}show(h);for(Node*p=prev;p;p=p->prev)cout<<p->data<<" ";
    return 0;
}
