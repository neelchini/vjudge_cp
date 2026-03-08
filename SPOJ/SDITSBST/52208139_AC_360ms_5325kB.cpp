#include<bits/stdc++.h>

using namespace std;

struct Node{
    long long a;
    Node *b, *c;
    int d;

    Node(long long a) : a(a), b(nullptr), c(nullptr), d(1) {}
};

Node* insert(Node *root, long long a){
    if(root == nullptr){
        return new Node(a);
    }

    if (a < root->a) {
        root->b = insert(root->b, a);
    } else if (a > root->a) {
        root->c = insert(root->c, a);
    }

    root->d = 1 + (root->b ? root->b->d : 0) + (root->c ? root->c->d : 0);
    return root;
}

bool find(Node* node, long long a) {
    if(node == nullptr){
        return false;
    }
    if(a == node->a){
        return true;
    }
    if(a < node->a){
        return find(node->b, a);
    }else{
        return find(node->c, a);
    }
}

int ans(Node* node, long long a) {
    if(node == nullptr){
        return -1; 
    }
    if(a == node->a){
        return (node->c ? node->c->d : 0) + 1;
    }
    if (a < node->a) {
        int r = ans(node->b, a);
        return r == -1 ? -1 : r + (node->c ? node->c->d : 0) + 1;
    } else {
        return ans(node->c, a);
    }
}

int main(){
    int Q;
    cin>>Q;

    Node* root = nullptr;

    for(int i = 0; i < Q; i++){
        int type;
        long long a;
        cin>>type>>a;

        if(type == 1){
            root = insert(root, a);
        }else if(type == 2){
            if(!find(root, a)){
                cout<<"Data tidak ada"<<endl;
            }else{
                cout<<ans(root, a)<<endl;
            }
        }
    }

    return 0;
}
