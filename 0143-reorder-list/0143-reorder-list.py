class Solution:
    def reorderList(self, head: Optional[ListNode]) -> None:
        if not head or not head.next:
            return

        # 1. Find the middle of the linked list
        slow, fast = head, head
        while fast and fast.next:
            slow = slow.next
            fast = fast.next.next

        # 2. Reverse the second half
        second = slow.next
        slow.next = None  # Split the list into two halves
        prev = None
        while second:
            next_temp = second.next
            second.next = prev
            prev = second
            second = next_temp

        # 3. Merge the two halves alternately
        first, second = head, prev  # prev is the head of the reversed second half
        while second:
            temp1, temp2 = first.next, second.next
            first.next = second
            second.next = temp1
            first, second = temp1, temp2