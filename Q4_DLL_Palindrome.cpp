#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}

int main() {
string s;cin>>s;Node*h=nullptr,*t=nullptr;for(char x:s){Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}bool ok=true;for(int i=0;i<(int)s.size()/2;i++){if(h->data!=t->data)ok=false;h=h->next;t=t->prev;}cout<<(ok?"True":"False");
    return 0;
}
