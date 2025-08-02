my_list=[22,33,11,44,55,66]
target=int(input("enter the element you want to replace: "))
new=int(input("enter the new value: "))
for i in range(len(my_list)):
    if(my_list[i]==target):
        my_list[i]=new
        f=1
        break
    else:
        f=0
if(f==1):
    print(f"value found and the new list is {my_list}")
else:
    print("item not found")

