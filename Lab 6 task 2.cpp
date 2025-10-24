#include<iostream>
using namespace std;
struct Node{
	string name;
	Node *next;
};
void addemplopyee(Node*&head,string nameofemployee)
{
	Node *newNode=new Node();
	newNode->name=nameofemployee;
	if(head==NULL)
	{
		head=newNode;
		newNode->next=head;
		cout<<"ADDED successfully"<<endl;
		return;
	}
	else
	{
		Node *temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		temp->next=newNode;
		newNode->next=head;
		cout<<"ADDED successfully"<<endl;
	}
}
void deleteemplopyee(Node*&head,string nameofemployee)
{
	if(head==NULL)
	{
		cout<<"There are not any employee first add them";
		return;
	}
	if(head->name==nameofemployee)
	{
		if(head->next==head)
		{
			
			cout<<"Deleting the employee with name"<<head->name<<endl;
			delete head;
			head=NULL;
			cout<<"Deleted succesfully"<<endl;
			return;
		}
		Node*temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		Node *del=head;
		head=head->next;
		temp->next=head;
		cout<<"deleted succesfully employee with name"<<del->name<<endl;
		delete del;
		return;
	}
	Node *temp=head;
	while(temp->next!=head&&temp->next->name!=nameofemployee)
	{
		temp=temp->next;
	}
	if(temp->next==head)
	{
		cout << "Invalid name, it does not exist in the list!" << endl;
		return;
	}
	Node *del=temp->next;
	temp->next=del->next;
	cout<<"DEleted succesfully the employee with name"<<del->name<<endl;
	delete del;
	
	
}
void updateemployee(Node*& head, string nameofemployee, string newnameofemployee) {
    if (head == NULL) {
        cout << "There is no employee, fill the list first" << endl;
        return;
    }

    if (head->name == nameofemployee) {
        head->name = newnameofemployee;
        cout << "Updated successfully!" << endl;
        return;
    }
    Node* temp = head;
    while (temp->next != head && temp->next->name != nameofemployee) {
        temp = temp->next;
    }

    if (temp->next == head) {
        cout << "Employee not found!" << endl;
        return;
    }

    Node* update = temp->next;
    update->name = newnameofemployee;
    cout << "Updated successfully!" << endl;
}
void serachnameofemployee(Node*&head,string nameofemployee)
{
	if(head==NULL)
	{
		cout << "There is no employee, fill the list first" << endl;
        return;
	}
	if(head->name==nameofemployee)
	{
		cout<<"Found susuccessfully"<<endl;
		return;
	}
	Node *temp=head;
	while(temp->next!=head&&temp->next->name!=nameofemployee)
	{
		temp=temp->next;
	}
	if(temp->next==head)
	{
		cout << "Employee not found!" << endl;
        return;
	}
	cout<<"Employee found successfully!"<<temp->next->name<<endl;
	return;
	
}
void display(Node*&head)
{
	Node *temp=head;
	if(head==NULL)
	{
		cout<<"the list is empty"<<endl;
		return;
	}
	
	do
	{
		cout<<temp->name<<endl;
		temp=temp->next;
		
	}while(temp!=head);
}
int main() {
    Node* head = NULL;
    int choice;
    string name, newname;

    do {
        cout << "\n===== Employee Management Menu =====" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. Delete Employee" << endl;
        cout << "3. Update Employee" << endl;
        cout << "4. Search Employee" << endl;
        cout << "5. Display All Employees" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter employee name to add: ";
                cin >> name;
                addemplopyee(head, name);
                break;

            case 2:
                cout << "Enter employee name to delete: ";
                cin >> name;
                deleteemplopyee(head, name);
                break;

            case 3:
                cout << "Enter current employee name to update: ";
                cin >> name;
                cout << "Enter new name: ";
                cin >> newname;
                updateemployee(head, name, newname);
                break;

            case 4:
                cout << "Enter employee name to search: ";
                cin >> name;
                serachnameofemployee(head, name);
                break;

            case 5:
                cout << "\nAll Employees in the List:\n";
                display(head);
                break;

            case 6:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while(choice != 6);

    return 0;
}

