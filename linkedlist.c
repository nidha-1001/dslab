class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class SinglyLinkedList:
    def __init__(self):
        self.head = None

    def insert_at_end(self, data):
        new_node = Node(data)
        if not self.head:
            self.head = new_node
            return
        curr = self.head
        while curr.next:
            curr = curr.next
        curr.next = new_node

    def insert_at_beginning(self, data):
        new_node = Node(data)
        new_node.next = self.head
        self.head = new_node

    def delete_node(self, key):
        curr = self.head

        
        if curr and curr.data == key:
            self.head = curr.next
            curr = None
            return

       
        prev = None
        while curr and curr.data != key:
            prev = curr
            curr = curr.next

       
        if not curr:
            print(f"Value {key} not found in list.")
            return

        
        prev.next = curr.next
        curr = None

    def search(self, key):
        curr = self.head
        pos = 0
        while curr:
            if curr.data == key:
                print(f"Value {key} found at position {pos}")
                return True
            curr = curr.next
            pos += 1
        print(f"Value {key} not found.")
        return False

    def display(self):
        curr = self.head
        while curr:
            print(curr.data, end=" -> ")
            curr = curr.next
        print("None")



if __name__ == "__main__":
    sll = SinglyLinkedList(
    # Inserting elements
    sll.insert_at_end(10)
    sll.insert_at_end(20)
    sll.insert_at_beginning(5)
    sll.insert_at_end(30)

    print("Linked List:")
    sll.display()

    # Deletion
    sll.delete_node(20)
    print("\nAfter deleting 20:")
    sll.display()

    
    sll.search(10)
    sll.search(100)

