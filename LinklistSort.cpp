#include<iostream>
using namespace std;

/*
we are use Merge sort 
 Devide and conceure approch 

// Split the list into two halves
 // use three pointer (Fast,slow, prev)
 


 // Disconnect the two halves(prev->next=nullptr)


 // Sort each half

// Merge sorted halves
 
 





*/

struct ListNode
{   
    int val;
   struct ListNode *next;
    ListNode(int data)
    {
        val=data;
        next = nullptr;
            
    }
};
// it is a code of merge  two linlist in sorted oreder
ListNode*Merge(ListNode*l1,ListNode*l2)
{
    if(!l1) return l2;
    if(!l2) return l1;

    if(l1->val<l2->val)
    {
        l1->next=Merge(l1->next,l2);
        return l1;
    }
    else
    {
           l2->next = Merge(l1,l2->next);
           return l2;
    }

}

/*

  ListNode* merge( ListNode* left, ListNode* right ) 
    {
        ListNode dummy;
        auto iter = &dummy;
        while( left && right )
        {
            if( left->val < right->val )
            {
                iter->next = left;
                left = left->next;
            }
            else
            {
                iter->next = right;
                right = right->next;
            }
            iter = iter->next;
        }
        if( left )
            iter->next = left;
        else
            iter->next = right;
        return dummy.next;
    }
*/

ListNode*SortList(ListNode*head)
{
    // Base condition
     if(!head || !head->next)
       return head;

       // split the list in two parts
        ListNode *slow=head;
        ListNode*fast= head;
        ListNode*prev= nullptr;

        while(fast && fast->next)
        {

            prev= slow;
            slow =slow->next;
            fast =fast->next->next;
        }

        prev->next = nullptr;  // disconnect both havels

        ListNode*l1= SortList(head);
        ListNode*l2= SortList(slow);

        return Merge(l1,l2);




}

int main()
{




}