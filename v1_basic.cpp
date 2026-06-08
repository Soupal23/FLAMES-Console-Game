#include <bits/stdc++.h>
using namespace std;
#define ll long long
struct node{
    char data;
    node *next;
public:
    node(char x){
        this->data=x; this->next=NULL;
    }
};
char josephus(node *head,const ll num){
    node *curr=head; node* prev=NULL; node*temp=NULL;
    while(curr != curr->next){
        for(int i=1;i<num;i++){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        temp=curr;
        curr=curr->next;
        delete(temp);
    }
    return curr->data;
}
ll calculate(const string &s1, const string &s2) {
    unordered_map<char, int> mp1, mp2;
    for (char c : s1) mp1[c]++;
    for (char c : s2) mp2[c]++;
    int commonCount = 0;
    for (auto &pair : mp1) {
        if (mp2.count(pair.first)) {
            int common = min(pair.second, mp2[pair.first]);
            commonCount += common;
        }
    }
    int remaining = (s1.size() + s2.size()) - 2 * commonCount;

    return remaining;
}

int main(){
    string s1,s2;
    cout<<"Enter first name: \n";
    getline(cin,s1);
    cout<<"Enter second name: \n";
    getline(cin,s2);
    ll num=calculate(s1,s2);
        string f="FLAMES";
    node*head=NULL; node*curr=NULL; node*prev=NULL;
    for(int i=0;i<(int)f.size();i++){
        curr =new node(f[i]);
        if(!head) head=curr;
        if(prev) prev->next=curr;
        prev=curr;
    }
    prev->next=head;
    if(num<=0) {
        cout<<"invalid\n"; return 0;
    }
    char s=josephus(head,num);
    if(s=='F'){
        cout<<"friends\n";
    } else if(s=='L'){
        cout<<"lovers\n";
    } else if(s=='A'){
        cout<<"affectionate\n";
    } else if(s=='M'){
        cout<<"married\n";
    } else if(s=='E'){
        cout<<"enemies\n";
    } else if(s=='S'){
        cout<<"siblings\n";
    }
}

