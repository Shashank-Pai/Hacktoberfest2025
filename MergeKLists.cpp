
class Solution {
public:
    ListNode* merge(ListNode* a,ListNode* b){
        if(a==NULL) return b;
        if(b==NULL) return a;
        ListNode* t1=a;
        ListNode* t2=b;
        ListNode* c=new ListNode(-1);
        ListNode* t=c;
        while(t1!=NULL && t2!=NULL){
            if(t1->val<=t2->val){
                t->next=t1;
                t=t->next;
                t1=t1->next;
            }
            else{
                t->next=t2;
                t=t->next;
                t2=t2->next;
            }
        }
        if(t1==NULL) t->next=t2;
        else t->next=t1;
        return c->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return NULL;
        while(lists.size()>1){
            ListNode* a=lists[0];
            lists.erase(lists.begin());
            ListNode* b=lists[0];
            lists.erase(lists.begin());
            ListNode* c=merge(a,b);
            lists.push_back(c);
        }
        return lists[0];
    }
};
