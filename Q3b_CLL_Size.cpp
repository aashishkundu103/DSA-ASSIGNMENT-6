#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}
Node* circle(){Node*h=read();if(h){Node*t=h;while(t->next)t=t->next;t->next=h;}return h;}
void display(Node*h){if(!h)return;Node*p=h;do{cout<<p->data<<" ";p=p->next;}while(p!=h);cout<<endl;}

int main() {
Node*h=circle();int n=0;if(h){Node*p=h;do{n++;p=p->next;}while(p!=h);}cout<<n;
    return 0;
}
