"""
# Definition for a Node.
class Node:
    def __init__(self, x: int, next: 'Node' = None, random: 'Node' = None):
        self.val = int(x)
        self.next = next
        self.random = random
"""

class Solution:
    def copyRandomList(self, head: 'Optional[Node]') -> 'Optional[Node]':
        if not head:
            return None

        # 1. Interweave cloned nodes with original nodes
        curr = head
        while curr:
            copy = Node(curr.val, curr.next)
            curr.next = copy
            curr = copy.next

        # 2. Assign random pointers to cloned nodes
        curr = head
        while curr:
            if curr.random:
                curr.next.random = curr.random.next
            curr = curr.next.next

        # 3. Separate the cloned list from the original list
        curr = head
        dummy = Node(0)
        copy_curr = dummy

        while curr:
            copy_curr.next = curr.next
            curr.next = curr.next.next

            copy_curr = copy_curr.next
            curr = curr.next

        return dummy.next