#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}
Node* circle(){Node*h=read();if(h){Node*t=h;while(t->next)t=t->next;t->next=h;}return h;}
void display(Node*h){if(!h)return;Node*p=h;do{cout<<p->data<<" ";p=p->next;}while(p!=h);cout<<endl;}

int main() {
Node*h=nullptr,*tail=nullptr;int c,x,y;cout<<"1 First 2 Last 3 Before 4 After 5 Delete 6 Search 7 Display 8 Exit\n";while(cin>>c&&c!=8){if(c>=1&&c<=4){cin>>x;Node*p=h,*prev=tail;if(c>=3){cin>>y;if(!h)continue;do{if(p->data==y)break;prev=p;p=p->next;}while(p!=h);if(p->data!=y)continue;if(c==4){prev=p;p=p->next;}}Node*t=new Node{x,p};if(!h){h=tail=t;t->next=t;}else{prev->next=t;if(c==1||(c==3&&p==h))h=t;else if(prev==tail)tail=t;tail->next=h;}}else if(c==5||c==6){cin>>x;if(!h){if(c==6)cout<<-1<<endl;continue;}Node*p=h,*prev=tail;int i=1;do{if(p->data==x)break;prev=p;p=p->next;i++;}while(p!=h);if(c==6)cout<<(p->data==x?i:-1)<<endl;else if(p->data==x){if(p==tail&&p==h)h=tail=nullptr;else{prev->next=p->next;if(p==h)h=p->next;if(p==tail)tail=prev;tail->next=h;}delete p;}}else if(c==7)display(h);}
    return 0;
}
