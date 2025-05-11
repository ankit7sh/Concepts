#include<iostream>
#include <queue>
using namespace std;

class node 
{
	public:
	int data;
	node*left;
	node *right;

	node (int val)
	{
	this->data=val;
	this->left=NULL;
	this->right=NULL;
	}
};


node *BuildTree(node*root)
{
	int data;
	//cout<<"Enter The data :"<<endl;;
	cin>>data;
	root =new node(data);

	 if(data==-1)
	 return NULL;
         //cout<<"Enter The Data for inserting left node-->"<< data<<endl;		
	 root->left=BuildTree(root->left);

       //  cout<<"Enter the data  for inserting right  node-->"<<data<<endl;
	 root->right=BuildTree(root->right);
         return root;

}

void LevalOrderTraversal(node *root)
{
	queue<node*>qu;
	qu.push(root);
	qu.push(NULL);
	
	while(!qu.empty())	
	{	
		node*temp=qu.front();
			qu.pop();
			if(temp==NULL)
			{
				cout<< endl;
				if(!qu.empty())
				{
					qu.push(NULL);
				}

			}
			else
			{
				cout<<temp->data<<" ";
				if(temp->left)
				{
					qu.push(temp->left);
				}

				if(temp->right)
				{
					qu.push(temp->right);
				}
			}


	}

	
}

int main()
{
	node *root =NULL;
	root =BuildTree(root);
	LevalOrderTraversal(root);
	// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 


}
