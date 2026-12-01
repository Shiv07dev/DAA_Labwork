class Node:
    def __init__(self, data):
        self.data = data
        self.left = None
        self.right = None

root = Node(1)
root.left = Node(2)
root.right = Node(3)
root.left.left = Node(4)
root.left.right = Node(5)
root.right.left = Node(6)
root.right.right = Node(7)

l_left = []
r_right = []
dummy = root
while dummy != None:
    l_left.append(dummy.data)
    dummy = dummy.left
print(l_left)
dummy = root
while dummy != None:
    r_right.append(dummy.data)
    dummy = dummy.right
print(r_right)
dummy = root.right
r_left = []
r_right = []
while dummy != None:
    r_left.append(dummy.data)
    dummy = dummy.left
print(r_left)
dummy = root.right
while dummy != None:
    r_right.append(dummy.data)
    dummy = dummy.right
print(r_right)


