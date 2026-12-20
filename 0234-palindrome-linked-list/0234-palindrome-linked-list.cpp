/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        if (fast != nullptr) {
            slow = slow->next;
        }
        ListNode* prev = nullptr;
        while (slow != nullptr) {
            ListNode* temp = slow->next;
            slow->next = prev;
            prev = slow;
            slow = temp;
        }
        ListNode* start = head;
        ListNode* second = prev;
        while (second != nullptr) {
            if (start->val != second->val) {
                return false;
            }
            start = start->next;
            second = second->next;
        }
        return true;
    }
};
// class Solution {
// public:
//     bool isPalindrome(ListNode* head) {
//         ListNode* slow = head;
//         ListNode* fast = head;
//         while (fast != nullptr && fast->next != nullptr) {
//             slow = slow->next;
//             fast = fast->next;
//         }
//         if (slow->next == nullptr) {
//             return true;
//         }
//         fast = slow->next;
//         slow->next = nullptr;

//         ListNode* prev = nullptr;
//         while (fast != nullptr && fast->next != nullptr) {
//             ListNode* temp = fast->next;
//             fast->next = prev;
//             prev = fast;
//             fast = temp;
//         }

//         ListNode* start = head;
//         while ()

//     }
// };