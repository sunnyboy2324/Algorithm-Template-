#include<bits/stdc++.h>
using namespace std;

struct Node{
	int data;
	Node *next;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    
    Node *head, *p, *now, *prev;
	head = new Node; head -> data = 1; head -> next = NULL;
	now = head;
	int n, m;
    cin >> n >> m;
	for(int i = 2; i <= n; i++){
		p = new Node; p -> data = i; p -> next = NULL;
		now -> next = p;
		now = p;
	}
	now -> next = head; 

	now = head, prev = head;
	while((n--) > 1){
		for(int i = 1; i < m; i++){
			prev = now;
			now = now -> next;
		}
		cout << now -> data << ' ';
		prev -> next = now -> next;
		now = prev -> next;
	} 
    cout << now -> data;
	return 0;
}