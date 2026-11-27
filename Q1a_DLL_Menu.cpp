#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next;};
Node*read(){int n,x;cin>>n;Node*h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node*p=new Node{x,t,nullptr};if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";cout<<endl;}

int main() {
Node*h=nullptr;int c,x,y;cout<<"1 First 2 Last 3 Before 4 After 5 Delete 6 Search 7 Display 8 Exit\n";while(cin>>c&&c!=8){if(c>=1&&c<=4){cin>>x;Node*p=h,*prev=nullptr;if(c==2){while(p){prev=p;p=p->next;}}if(c>=3){cin>>y;while(p&&p->data!=y){prev=p;p=p->next;}if(!p)continue;if(c==4){prev=p;p=p->next;}}Node*t=new Node{x,prev,p};if(prev)prev->next=t;else h=t;if(p)p->prev=t;}else if(c==5||c==6){cin>>x;Node*p=h;int i=1;while(p&&p->data!=x){p=p->next;i++;}if(c==6)cout<<(p?i:-1)<<endl;else if(p){if(p->prev)p->prev->next=p->next;else h=p->next;if(p->next)p->next->prev=p->prev;delete p;}}else if(c==7)show(h);}
    return 0;
}
