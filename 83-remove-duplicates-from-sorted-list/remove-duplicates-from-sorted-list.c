/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    
    struct ListNode *temp=head;
    struct ListNode *nextone=NULL;
    if(head==NULL)
    {
        printf("no record found\n");
        return head;
    }
    else
    {
        struct ListNode *current=NULL;
        while(temp!=NULL)
        {
            current=temp;
            nextone=temp->next;
            while(nextone!=NULL)
            {
                if(temp->val==nextone->val)
                {
                        current->next=nextone->next;
                        nextone=current->next;
                }
                else
                {
                    current=nextone;
                    nextone=nextone->next;
                }
            }
            temp=temp->next;
        }
    }
    return head;

}