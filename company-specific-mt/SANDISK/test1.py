#CODE 1

def enQueue(stack1, x):
    stack1.append(x)

def deQueue(stack1, stack2):
    if not stack1 and not stack2:
        return -1
    if not stack2:
        while stack1:
            stack2.append(stack1.pop())
    return stack2.pop()

def isEmpty(stack1, stack2):
    return not stack1 and not stack2

def printRemaining(stack2):
    while stack2:
        print(stack2.pop(), end=" ")

def main():
    stack1 = []
    stack2 = []

    n = int(input())
    values_str = input().split()

    for i in range(n):
        value = int(values_str[i])
        enQueue(stack1, value)
        print(value, end=" ")
    print()

    dequeueCount = int(input())
    for i in range(dequeueCount):
        value = deQueue(stack1, stack2)
        if value != -1:
            print(value, end=" ")
        else:
            break
    print()

    if isEmpty(stack1, stack2):
        print("Queue is empty!", end="")
    else:
        printRemaining(stack2)

if __name__ == "__main__":
    main()





#CODE 2

# Read inputs
n = int(input())
arr1 = list(map(int, input().split()))
arr2 = list(map(int, input().split()))

# Combined list: all of arr1 + elements of arr2 not in arr1
combined = arr1[:]          # copy arr1
for x in arr2:
    if x not in arr1:
        combined.append(x)

# Common elements: keep order of arr1, avoid duplicates
common = []
for x in arr1:
    if x in arr2 and x not in common:
        common.append(x)

# Print outputs
for x in combined:
    print(x, end=" ")
print()
for x in common:
    print(x, end=" ")
