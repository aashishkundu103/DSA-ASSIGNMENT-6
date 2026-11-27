#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*h=read();int circular;cin>>circular;if(h&&circular){Node*t=h;while(t->next)t=t->next;t->next=h;}Node*p=h?h->next:nullptr;while(p&&p!=h)p=p->next;cout<<(p&&p==h?"True":"False");
    return 0;
}
