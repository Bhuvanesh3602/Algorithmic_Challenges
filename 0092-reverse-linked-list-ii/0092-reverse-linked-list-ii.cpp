class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (!head || left == right) return head;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* leftprev = dummy;
        ListNode* currnode = head;

        for (int i = 0; i < left - 1; i++) {
            leftprev = leftprev->next;
            currnode = currnode->next;
        }

        ListNode* subcurr = currnode;
        ListNode* prevnode = nullptr;

        for (int i = 0; i < (right - left + 1); i++) {
            ListNode* next = currnode->next;
            currnode->next = prevnode;
            prevnode = currnode;
            currnode = next;
        }

        leftprev->next = prevnode;
        subcurr->next = currnode;

        return dummy->next;
    }
};