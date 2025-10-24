#include<iostream>
using namespace std;
struct Node{
	Node*next;
	int data;
}; //this is structure
//inserting at the begnning
void InsertBefore(Node*&head,int value)
{
	Node *newNode=new Node();
	newNode->data=value;
	if(head==NULL)
	{
		head=newNode;
		newNode->next=head;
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
		head=newNode;
	}
}
//Now inserting at end
void InsertAfter(Node*&head,int value)
{
	Node *newNode=new Node();
	newNode->data=value;
	if(head==NULL)
	{
		head=newNode;
		newNode->next=head;
		return;
	}
	Node *temp=head;
	while(temp->next!=head)
	{
		temp=temp->next;
	}
	temp->next=newNode;
	newNode->next=head;	
}
void deleteNode(Node*&head,int pos)
{
	// if there the list is empty
	if(head==NULL)
	{
		cout<<"the list is empty firstly fill it"<<endl;
		return;
	}
	if(pos==1)
	{
		//if there is only one node
		if(head->next==head)
		{
			cout<<"Deleted:"<<head->data<<endl;
			delete head;
			head=NULL;
			return;
		}
		Node *temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		Node *del=head;
		head=head->next;
		temp->next=head;
		cout<<"DEleted:"<<del->data<<endl;
		delete del;
		return;
	}
	Node *temp=head;
	int count=1;
	while(count<pos-1&&temp->next!=head)
	{
		temp=temp->next;
		count++;
	}
	if (temp->next == head) {
    cout << "Invalid position!" << endl;
    return;
	}
    Node *del = temp->next;
    temp->next = del->next;
    cout << "Deleted: " << del->data << endl;
    delete del;

}
void display(Node*&head)
{
	Node *temp=head;
	if(head==NULL)
	{
		cout<<"teh list is empty"<<endl;
		return;
	}
	do{
		cout<<temp->data<<endl;
		temp=temp->next;
		
	}while(temp!=head);
}

int main()
{
	Node*head=NULL;
	int choice;
	int value;
	int pos;
	while(choice!=5)
	{
		cout<<"1: CaLL Insert before to add node at the beginning of Circular Linked list."<<endl;
		cout<<"2: CALL Insert After to add node at the end of Circular Linked list."<<endl;
		cout<<"3: Call deleteNode to del node in Circular Linked List Also give position "<<endl;
		cout<<"4: Display all nodes"<<endl;
		cout<<"5: Exiting program..."<<endl;
		cout<<"Enter the choice: ";
		cin>>choice;
		switch(choice)
		{
			case 1:
				cout<<"\nEnter the value that is to be inserted at begnning:";
				cin>>value;
				InsertBefore(head,value);
				break;
			case 2:
				cout<<"\nEnter the value that is to be inserted at end:";
				cin>>value;
				InsertAfter(head,value);
				break;
			case 3:
				cout<<"\nEnter the position in which the node is to be deleted:";
				cin>>pos;
				deleteNode(head,pos);
				break;
			case 4:
				display(head);
				break;
			case 5:
				cout<<"exiting program...."<<endl;
				break;
			default:
				cout<<"invalid choice"<<endl;
		}
	}
}

