#include<iostream>
#include<cstring>
using namespace std;

class stud{
	public:
	int apnum;
	char name[20];
	
	 stud() {
        apnum = 0;
        strcpy(name, "");
    }
    
	stud(int num, const char n[]){
		apnum=num;
		strcpy(name,n);
	}
};
class node{
	public:
		stud data;
		node *next;
		
		node(stud si){
			data=si;
			next=NULL;
		}
		
};

class hashtable{
	node *table[10];
	int hashfunc(int num){
		return num%10;
	}
	public:
		hashtable(){
			for(int i=0;i<10;i++){
				table[i]=NULL;
			}		
		}
		void insert(stud s){
			int index=hashfunc(s.apnum);
			node *newnode=new node(s);
			newnode->next=table[index];
			table[index]=newnode;
		}
		void search(int num){
			int index=hashfunc(num);
			node *temp=table[index];
			
			while(temp!=NULL){
				if(temp->data.apnum==num){
					cout<<"Student found:/n"<<temp->data.apnum<<" "<<temp->data.name;
					return;
				}
				temp=temp->next;
			}
			cout<<"Not found";
		}
		
		void dlt(int num){
			int index=hashfunc(num);
			node *temp=table[index];
			node *prev=NULL;
				
				while(temp!=NULL){
					if(temp->data.apnum==num){
						if(prev==NULL){
							table[index]=temp->next;
						}else{
							prev->next =temp->next;
						}
						delete temp;
						cout<<"student deleted";
						return;	
					}
					prev=temp;
					temp=temp->next;
				}
				cout<<"student not found";	
		}
		void display(){
        for(int i = 0; i < 10; i++){
            cout << i << ": ";

            node *temp = table[i];
            while(temp != NULL){
                cout << temp->data.apnum
                     << "(" << temp->data.name << ") -> ";
                temp = temp->next;
            }
            cout << "NULL\n";
        }
    }
};
int main(){
	hashtable h;
	stud s1(27,(char*)"umar");
	stud s2(17,(char*)"ali");
	stud s3(35,(char*)"kabir");
	stud s4(07,(char*)"umair");
	stud s5(41,(char*)"aliasghr");
	stud s6(30,(char*)"kabigar");
	
	h.insert(s1);
	h.insert(s2);
	h.insert(s3);
	h.insert(s3);
	h.insert(s4);
	
	h.display();
	cout<<endl<<endl;
	h.dlt(41);
	h.dlt(07);
	h.display();
	cout<<endl<<endl;
	h.insert(s6);
	h.display();
}
