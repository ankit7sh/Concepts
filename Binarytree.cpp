#include<iostream>
#include<queue>
using namespace std;

struct Node
{
public:
        int  data;
        Node*left;
        Node*right;

        Node(int val):data(val),left(nullptr),right(nullptr)
        {

        }

};

/*

Visit the left subtree.
Visit the root node.
Visit the right subtree

      4
     / \
    2   5
   / \
  1   3

In-order traversal: 1, 2, 3, 4, 5
*/
void Inorder(Node *root)  // dfs 
{
    if(!root)
      return;
      
    Inorder(root->left);
    cout<<root->data<< " ";
    Inorder(root->right);

}

/*
Visit the root node.
Visit the lefta subtree.
Visit the right subtree.
Example: Pre-order traversal: 4, 2, 1, 3, 5

*/

void preoder(Node*root)
{

    if(!root)
     return;
    cout<<root->data<<" ";

    preoder(root->left);
    preoder(root->right);
}
/*
visit the left subtree.
Visit the right subtree.
Visit the root node.
Example: Post-order traversal: 1, 3, 2, 5, 4

*/
void postorder(Node*root)
{
    if(!root) return;


    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";


}

/*
Traverse nodes level by level, starting from the root.
Example: Level-order traversal: 4, 2, 5, 1, 3

*/

void levelorder(Node*root) // (Breadth-First Traversal)
{
    queue<Node*>nodes;

    nodes.push(root);
    while(!nodes.empty())
    {
        Node*current= nodes.front();
        nodes.pop();
        cout<<current->data<< " ";
        if(current->left)
            nodes.push(current->left);
        if(current->right)
           nodes.push(current->right);



    }

}