#include<iostream>
using namespace std;

class hashtable{
	int table[11];
public:
		
		hashtable(){
        for(int i = 0; i < 11; i++)
            table[i] = -1;
    }
	int hashfunc(int val){
		return val%11;
	}
	
	void insert(int key){
		int index=hashfunc(key);
			for(int i=0;i<11;i++){
				int nidx=(index+i*i)%11;
				if(table[nidx]==-1||table[nidx]== -2){
					table[nidx]=key;
					return;
				}
			}
		cout<<"hashtable is full";
	}
	void search(int key){
		int index=hashfunc(key);
			for(int i=0;i<11;i++){
				int nidx=(index+i*i)%11;
				if(table[nidx]==key){
					cout<<"found at idx "<<nidx;
					return;
				}
			}
		cout<<"notfound";
	}
	void dlt(int key){
		int index=hashfunc(key);
			for(int i=0;i<11;i++){
				int nidx=(index+i*i)%11;
				if(table[nidx]==key){
					table[nidx]=-2;
					cout<<"marked and dleteed at idx "<<nidx;
					return;
				}
			}
		cout<<" key notfound";
	}
	 void display() {
        for (int i = 0; i < 11; i++) {
            if (table[i] == -2)
                cout << i << " : DELETED (-2)" << endl;
            else
                cout << i << " : " << table[i] << endl;
        }
    }
};

int main(){
	hashtable t;
	t.insert(22);
	t.insert(33);
	t.insert(44);
	t.insert(55);
	t.insert(66);
	t.display();
	
	t.search(33);
	t.search(55);
	cout<<endl;
	t.dlt(33);
	t.display();
	cout<<endl;
	t.search(33);
}
