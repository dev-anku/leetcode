/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {ListNode}
 */
var mergeNodes = function (head) {
  let curr = head;

  while (curr) {
    let temp = curr.next;

    while (temp.val !== 0) {
      curr.val += temp.val;
      temp = temp.next;
    }

    curr.next = temp.next;
    curr = curr.next;
  }

  return head;
};
