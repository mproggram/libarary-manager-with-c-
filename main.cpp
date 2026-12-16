#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

struct book{
    string n;
    int t;
    int a;
};
struct member{
	string n;
	string b;
	int bt;
};
void mainmenu(vector<book>& books, vector<member>& members);
void bookmenu(vector<book>& books);
void membermenu(vector<member>& members);
void borrowmenu(vector<member>& members, vector<book>& books);
void addbook(vector<book>& books);
void removebook(vector<book>& books);
void showbooks(const vector<book>& books);
void searchbook(const vector<book>& books);
void addmember(vector<member>& members);
void removemember(vector<member>& members);
void showmembers(const vector<member>& members);
void borrowbook(vector<member>& members, vector<book>& books);
void returnbook(vector<member>& members, vector<book>& books);

int main(){

    vector<book> books;
    vector<member> members;

    mainmenu(books, members);

    return 0;
}
void mainmenu(vector<book>& books, vector<member>& members){

    int c;

    do{
        Sleep(1000);
        system("cls");

        cout << "================================\n";
        cout << "\tLIBRARY MANAGEMENT\n";
        cout << "================================\n";
        cout << "1. Book Manager\n";
        cout << "2. Member Manager\n";
        cout << "3. Borrow / Return\n";
        cout << "0. Exit\n";
        cout << "Your choice : ";
        cin >> c;

        switch(c){

            case 1 : {
                bookmenu(books);
                break;
			}
            case 2 : {
                membermenu(members);
                break;
			}
            case 3 : {
                borrowmenu(members, books);
                break;
			}
            case 0 : {
                break;
			}
            default : {

                cout << "Invalid number!\n";
                Sleep(1000);
                break;
            }
        }

    }while(c != 0);
}
void bookmenu(vector<book>& books){

    int c;

    do{
        system("cls");

        cout << "======= BOOK MANAGER =======\n";
        cout << "1. Add Book\n";
        cout << "2. Remove Book\n";
        cout << "3. Show All Books\n";
        cout << "4. Search Book\n";
        cout << "0. Back\n";
        cout << "Your choice : ";
        cin >> c;

        switch(c){

            case 1 : {
                addbook(books);
                break;
			}
            case 2 : {
                removebook(books);
                break;
			}
            case 3 : {
                showbooks(books);
                break;
			}
            case 4 : {
                searchbook(books);
                break;
            }
        }

        if(c != 0)
            system("pause");

    }while(c != 0);
}
void membermenu(vector<member>& members){

    int c;

    do{
        system("cls");

        cout << "======= MEMBER MANAGER =======\n";
        cout << "1. Add Member\n";
        cout << "2. Remove Member\n";
        cout << "3. Show All Members\n";
        cout << "0. Back\n";
        cout << "Your choice : ";
        cin >> c;

        switch(c){

            case 1 : {
                addmember(members);
                break;
			}
            case 2 : {
                removemember(members);
                break;
			}
            case 3 : {
                showmembers(members);
                break;
            }
        }

        if(c != 0)
            system("pause");

    }while(c != 0);
}
void borrowmenu(vector<member>& members, vector<book>& books){

    int c;

    do{
        system("cls");

        cout << "======= BORROW / RETURN =======\n";
        cout << "1. Borrow Book\n";
        cout << "2. Return Book\n";
        cout << "0. Back\n";
        cout << "Your choice : ";
        cin >> c;

        switch(c){

            case 1 : {
                borrowbook(members, books);
                break;
			}
            case 2 : {
                returnbook(members, books);
                break;
            }
        }

        if(c != 0)
            system("pause");

    }while(c != 0);
}
void addbook(vector<book> &books){
	int aps;

    cout << "how many books you want to add :";
    cin >> aps;

    for(int j = 0; j < aps; j++){

        book p;
        bool found = false;
        cout << "enter the name of book " << j+1 << " : ";
        cin >> ws;
		getline(cin, p.n);
		cout << "enter how many book "<< j+1 << " have in library : ";
        cin >> p.t;
        if(books.size() != 0){
        	for(int i = 0;i < books.size(); i++){
        		if(books[i].n == p.n){
        			books[i].t += p.t;
        			found = true;
        			break;
				}
			}
		}
        p.a = 0;
        if(!found){
			books.push_back(p);
        	cout << "book added\n\n";
   		}
    }
}
void removebook(vector<book> &books){
	if(books.empty()){
        cout << "no book to remove\n\n";
    }else{
        string name;
        cout << "enter book name: ";
        cin >> ws;
		getline(cin, name);

        for(size_t i = 0; i < books.size(); i++){
            if(books[i].n == name){
				if(books[i].t != 0 || books[i].a != 0){
    				cout << "You cannot remove this book\n";
    				return;
				}
                books.erase(books.begin() + i);

                cout << "book removed!\n\n";
                return;
            }
        }
        cout << "book not found!\n\n";
    }
}
void showbooks(const vector<book>& books){
	if(books.empty()){
        cout << "no book to show\n\n";
    }else{
    	for(size_t i = 0;i < books.size();i++){
            cout << i+1
                 << ". book name : "
                 << books[i].n
                 << " | books have in libarary : "
                 << books[i].t
                 << "\n";
        }
        cout << "\n";
	}
}
void searchbook(const vector<book>& books){
	if(books.empty()){
		cout << "No book to search\n\n";
		return;
	}else{
		string target;
    	bool found = false;
    	cout << "Enter book name : ";
    	cin >> ws;
    	getline(cin, target);
					
    	for (int i = 0; i < books.size(); i++){
        	if (books[i].n == target){
        		cout << "Item found : \n";
           		cout << i + 1 << ". "
					 << "name : "
             		 << books[i].n
             		 << " | books have in libarary : "
             		 << books[i].t;
            	found = true;
        	}
    	}
    	if (!found){
        	cout << "book not found.\n\n";	
        }
        cout << "\n\n";
	}
}
void addmember(vector<member>& members){
	int aps;
    cout << "how many members you want to add :";
    cin >> aps;

    for(int j = 0; j < aps; j++){

        member p;
        bool found = false;
        cout << "enter the member name " << j+1 << " : ";
        cin >> ws;
        getline(cin, p.n);
        p.bt = 0;
        if(members.size() != 0){
        	for(int i = 0;i < members.size(); i++){
        		if(members[i].n == p.n){
        			found = true;
				}
			}
		}
		if(!found){
			members.push_back(p);
        	cout << "member added\n\n";
		}
        
    }
}
void removemember(vector<member>& members){
	if(members.empty()){
        cout << "no member to remove\n\n";
    }else{
        string name;
        cout << "enter member name: ";
        cin >> ws;
		getline(cin, name);

        for(size_t i = 0; i < members.size(); i++){
            if(members[i].n == name){
				if(members[i].b != ""){
    				cout << "Member has borrowed a book\n";
    				return;
				}
				members.erase(members.begin() + i);
                cout << "member removed!\n\n";
                return;
            }
        }
        cout << "member not found!\n\n";
    }
}
void showmembers(const vector<member>& members){
	if(members.empty()){
        cout << "no member to show\n\n";
    }else{
    	for(size_t i = 0;i < members.size();i++){
            cout << i+1
                 << ". member name : "
                 << members[i].n
                 << " | the name of book member borrow : "
                 << members[i].b
                 << " | the time of member borrow : "
                 << members[i].bt
                 << "\n";
        }
        cout << "\n";
	}
}
void borrowbook(vector<member>& members, vector<book>& books){
	if(members.empty()){
		cout << "No member to borrow\n\n";
		return;
	}else{
		string target;
    	bool found = false;
    	cout << "Enter member name : ";
    	cin >> ws;
    	getline(cin, target);
					
    	for (int i = 0; i < members.size(); i++){
        	if (members[i].n == target){
        		if(members[i].b != ""){
        			cout << "this member borrowed book before\n\n";
        			return;
				}
				found = true;
				if(books.empty()){
						cout << "No book to borrow\n\n";
					return;
				}else{
					string target2;
    				bool found2 = false;
    				cout << "Enter book name : ";
    				cin >> ws;
    				getline(cin, target2);
								
    				for (int j = 0; j < books.size(); j++){
        				if (books[j].n == target2){
        					found2 = true;
        					if(books[j].t == 0){
        						cout << "Quantity of this book is 0 in library\n\n";
        						return;
							}else{
								books[j].t--;
								books[j].a++;
								members[i].b = books[j].n;
								cout << "enter the time book borrow(by day) : ";
								cin >> members[i].bt;
								cout << "book borrow\n\n";
							}
        				}
    				}
    				if (!found2){
        				cout << "book not found.\n\n";	
        			}
       				cout << "\n\n";
				}
        	}
    	}
    	if (!found){
        	cout << "member not found.\n\n";	
        }
        cout << "\n\n";
	}
}
void returnbook(vector<member>& members, vector<book>& books){
	if(members.empty()){
		cout << "No member to return\n\n";
		return;
	}else{
		string target;
    	bool found = false;
    	cout << "Enter member name : ";
    	cin >> ws;
    	getline(cin, target);
					
    	for (int i = 0; i < members.size(); i++){
        	if (members[i].n == target){
				found = true;
				if(books.empty()){
						cout << "No book to return\n\n";
					return;
				}else{
					string target2;
    				bool found2 = false;
    				cout << "Enter book name : ";
    				cin >> ws;
    				getline(cin, target2);
								
    				for (int j = 0; j < books.size(); j++){
        				if (books[j].n == target2){
        					found2 = true;
        					if(members[i].b != books[j].n){
        						cout << "member don't borrow this book\n\n";
        						return;
							}else{
								books[j].t++;
								books[j].a--;
								members[i].bt = 0;
								members[i].b = "";
								cout << "book returned\n\n";
							}
        				}
    				}
    				if (!found2){
        				cout << "book not found.\n\n";	
        			}
       				cout << "\n\n";
				}
        	}
    	}
    	if (!found){
        	cout << "member not found.\n\n";	
        }
        cout << "\n\n";
	}
}