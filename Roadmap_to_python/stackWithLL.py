class Node:
     def __init__(self, value):
         self.value = value 
         self.next = None

class Stack:
      def __init__(self):
          self.head = None
          self.size = 0
      
      def push(self, value):
          new_node = Node(value)
          if self.head:
             new_node.next = self.head
          self.head = new_node
          self.size += 1
          
      def pop(self):
          if self.isEmpty():
             return "Stack is empty"
          pop_node = self.head
          self.head = self.head.next
          self.size -= 1
          return pop_node.value
          
      def peek(self):
          if self.isEmpty():
             return "Stack is empty"
          return self.head.value

      def isEmpty(self):
          return self.size == 0
          
      def stackSize(self):
          return self.size

      # For printing 
      
      def traverseAndPrint(self):
          curr_node = self.head
          while curr_node:
               print(curr_node.value, end = " -> ")
               curr_node = curr_node.next
          print()
      

myStack = Stack()
myStack.push('A')
myStack.push('B')
myStack.push('C')

print("LinkedList: ", end="")
myStack.traverseAndPrint()
print("Peek: ", myStack.peek())
print("Pop: ", myStack.pop())
print("LinkedList after Pop: ", end="")
myStack.traverseAndPrint()
print("isEmpty: ", myStack.isEmpty())
print("Size: ", myStack.stackSize())
