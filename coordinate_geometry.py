import math

print("Enter of first point's coordinates. x = ?")
first_x = int(input())
print("y = ?")
first_y = int(input())

print("Enter of second point's coordinates. x = ?")
second_x = int(input())
print("y = ?")
second_y = int(input())


line1 = (first_x - second_x) ** 2
line2 = (first_y - second_y) ** 2

print(math.sqrt(line1 + line2))