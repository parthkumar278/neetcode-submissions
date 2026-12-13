
class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (!head) return nullptr;

        unordered_map<Node*, Node*> mp;

        Node* curr = head;

        // Step 1: Create copies
        while (curr) {
            mp[curr] = new Node(curr->val);
            curr = curr->next;
        }

        // Step 2: Connect next and random
        curr = head;

        while (curr) {

            mp[curr]->next = mp[curr->next];

            mp[curr]->random = mp[curr->random];

            curr = curr->next;
        }

        return mp[head];
    }
};

