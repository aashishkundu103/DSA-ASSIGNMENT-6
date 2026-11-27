#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}
Node* circle(){Node*h=read();if(h){Node*t=h;while(t->next)t=t->next;t->next=h;}return h;}
void display(Node*h){if(!h)return;Node*p=h;do{cout<<p->data<<" ";p=p->next;}while(p!=h);cout<<endl;}
bool even(int x){unsigned int y=x;int c=0;while(y){c+=y%2;y/=2;}return c%2==0;}

int main() {
Node*h=circle();if(!h)return 0;Node*t=h;int n=1;while(t->next!=h){t=t->next;n++;}Node*p=h,*prev=t;while(n--){Node*next=p->next;if(even(p->data)){if(p==next){delete p;h=nullptr;break;}prev->next=next;if(p==h)h=next;delete p;}else prev=p;p=next;}display(h);
    return 0;
}
