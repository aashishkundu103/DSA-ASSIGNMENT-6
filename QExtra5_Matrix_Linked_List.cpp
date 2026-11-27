#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node *prev,*next,*up,*down;};
int main() {
int r,c;cin>>r>>c;vector<vector<Node*>>a(r,vector<Node*>(c));for(int i=0;i<r;i++)for(int j=0;j<c;j++){int x;cin>>x;a[i][j]=new Node{x,nullptr,nullptr,nullptr,nullptr};}for(int i=0;i<r;i++)for(int j=0;j<c;j++){Node*p=a[i][j];if(j)p->prev=a[i][j-1];if(j+1<c)p->next=a[i][j+1];if(i)p->up=a[i-1][j];if(i+1<r)p->down=a[i+1][j];}if(r&&c)for(Node*p=a[0][0];p;p=p->down){for(Node*q=p;q;q=q->next)cout<<q->data<<" ";cout<<endl;}
    return 0;
}
