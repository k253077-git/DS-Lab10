#include <iostream>
using namespace std;

class hashtable{
	int table[13];
	int status[13];
	
	int hfunc1(int val){
		return val%13;
	}
	int hfunc2(int val){
		return 7-(val%7);
	}
	
public:
	hashtable(){
		for(int i=0;i<13;i++){
		status[i]=0;
	   } 	
	}
	void insert(int key){
		int idx1=hfunc1(key);
		int idx2=hfunc2(key);
		int dlt=-1; //for not overlaping
		for(int i=0;i<13;i++){
			int nidx=(idx1+i*idx2)%13;
			
			if(status[nidx]==1&&table[nidx]==key){
				cout<<"duplicate val";
				return;
			}
			if(status[nidx]==2&&dlt==-1){
				dlt=nidx;
			}
			if(status[nidx]==0){
				if(dlt!=-1){
					nidx=dlt;
					}
					table[nidx]=key;
					status[nidx]=1;
					cout<<"insert at idx"<<nidx<<endl;
					return;
			}
			
		}
		if (dlt != -1) {
            table[dlt] = key;
            status[dlt] = 1;
            cout << "Inserted: " << key << endl;
        }
        else {
            cout << "Hash Table is Full\n";
        }	
	}
	void search(int key){
		int idx1=hfunc1(key);
		int idx2=hfunc2(key);

		for(int i=0;i<13;i++){
			int nidx=(idx1+i*idx2)%13;
			if (status[nidx] == 0)
                break;
			if(status[nidx]==1&&table[nidx]==key){
				cout<<"found at idx"<<nidx;
			}
		}
		cout<<"Not found";
	}
		void dlt(int key){
		int idx1=hfunc1(key);
		int idx2=hfunc2(key);
		int dlte=-1;

		for(int i=0;i<13;i++){
			int nidx=(idx1+i*idx2)%13;
			if (status[nidx] == 0)
                break;
			if(status[nidx]==1&&table[nidx]==key){
				status[nidx]=2;
				cout<<"delete at idx"<<nidx;
			}
		}
		cout<<"Not found";
	}
	
	void display(){
			for (int i = 0; i < 11; i++) {
            cout << i << " : ";

            if (status[i] == 1)
                cout << table[i];
            else if (status[i] == 2)
                cout << "Deleted";
            else
                cout << "Empty";

            cout << endl;
        }
	}
};

int main(){
	hashtable ht;
	ht.insert(18);
	ht.insert(31);
	ht.insert(44);
	ht.insert(57);
	ht.insert(83);
	ht.insert(70);
	ht.display();
	cout<<endl;
	ht.search(83);
	ht.search(31);
	ht.dlt(83);
	ht.display();
	cout<<endl;
	ht.search(83);
	
}
