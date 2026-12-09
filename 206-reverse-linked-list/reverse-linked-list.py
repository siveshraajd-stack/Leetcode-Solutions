# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverseList(self, head: ListNode | None) -> ListNode | None:
        curr=head
        l=[]
        if not head:
            return head
        while curr:
            l.append(curr.val)
            curr=curr.next
        l=l[::-1]
        head=ListNode(l[0])
        curr=head
        for i in l[1:]:
            a=ListNode(i)
            curr.next=a
            curr=curr.next
        return head