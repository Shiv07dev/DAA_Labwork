class Node:
    def __init__(self, data):
        self.val = data
        self.next = None
head = Node(1)
head1 = Node(2)
head2 = Node(3)

head.next = head1
head1.next = head2
head2.next = None


# traversing the linked list
def travser(head):
    curr = head
    while curr != None:
        print(curr.val)
        curr = curr.next

# travser(head)

#insert at beginning
def insert_beginning(head,value):
    newNode = Node(value)
    newNode.next = head
    head = newNode
    return head
head = insert_beginning(head,0)

def insert_end(head,value):
    curr = head
    while curr.next != None:
        curr = curr.next
    newNode = Node(value)
    curr.next = newNode
    head = curr
insert_end(head,4)

def insert_at_middle(head,pos,value):
    curr = head
    count = 0
    while count < pos-1:
        count += 1
        curr = curr.next
    newNode = Node(value)
    newNode.next = curr.next
    curr.next = newNode
insert_at_middle(head,2,1)

#delete head node
def delete_head(head):
    head = head.next
    return head
head = delete_head(head)



#delete nth node 
def delete_n_node(head,value):
    curr = head
    count = 0
    while count < value-1:
        count += 1
        curr = curr.next
    curr.next = curr.next.next
delete_n_node(head,2)

def delete_tail(head):
    curr = head
    while curr.next.next != None:
        curr = curr.next
    curr.next = None
delete_tail(head)










while head != None:
    print(head.val)
    head = head.next



