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
    int remaining=(s1.size()+s2.size()) - 2*commonCount;

    return remaining;
}

int main(){
    string s1,s2;
    cout<<"Enter first name: \n";
    getline(cin,s1);
    cout<<"Enter second name: \n";
    getline(cin,s2);
    string t1=s1; string t2=s2;
    transform(s1.begin(), s1.end(), s1.begin(),
              [](unsigned char c){ return tolower(c); });
    transform(s2.begin(), s2.end(), s2.begin(),
              [](unsigned char c){ return tolower(c); });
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
        cout<<t1<<" and "<<t2<<" end up as FRIENDS !\n";
    } else if(s=='L'){
        cout<<t1<<" and "<<t2<<" end up as LOVERS !\n";
    } else if(s=='A'){
        cout<<t1<<" and "<<t2<<" are AFFECTIONATE !\n";
    } else if(s=='M'){
        cout<<t1<<" and "<<t2<<" end up MARRIED !\n";
    } else if(s=='E'){
        cout<<t1<<" and "<<t2<<" end up as ENEMIES !\n";
    } else if(s=='S'){
        cout<<t1<<" and "<<t2<<" are SIBLINGS !\n";
    }
}

