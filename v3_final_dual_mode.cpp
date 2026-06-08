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
void introduce(){
    cout<<"Hello!"<<"\n";
    cout<<"Welcome to FLAMES Calculator"<<"\n";
    cout<<"Get ready to find out your relationship status with that secret person"<<"\n";
    cout<<"Don't worry your secret is safe with us"<<"\n";
    cout<<"Now select which version of FLAMES was famous at your school or select any of your choice !"<<"\n";
    cout<<"Version 1"<<"\n";
    cout<<"Elimination style - Cancel letters, count, and remove FLAMES letters one by one until one remains."<<"\n";
    cout<<"Version 2"<<"\n";
    cout<<"Quick style - cancel letters and directly use the count to find your FLAMES result."<<"\n";
    cout<<"Enter the version you want to play in (1 or 2): "<<"\n";
}
int main(){
    introduce();
    int choice=0;
    cin>>choice;
    if(choice !=1 && choice !=2){
        cout<<"Invalid choice, enter 1 or 2"<<"\n";
        return 0;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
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
    if(choice==1){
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
    } else if(choice==2){
        num=num%6;
    if(num==1){
        cout<<t1<<" and "<<t2<<" end up as FRIENDS !\n";
    } else if(num==2){
        cout<<t1<<" and "<<t2<<" end up as LOVERS !\n";
    } else if(num==3){
        cout<<t1<<" and "<<t2<<" are AFFECTIONATE !\n";
    } else if(num==4){
        cout<<t1<<" and "<<t2<<" end up MARRIED !\n";
    } else if(num==5){
        cout<<t1<<" and "<<t2<<" end up as ENEMIES !\n";
    } else if(num==0){
        cout<<t1<<" and "<<t2<<" are SIBLINGS !\n";
    }
    }

    return 0;
}

