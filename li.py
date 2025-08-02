my_list=[1,2,2,3,1,1]
unique=[]
for el in my_list:
    if el not in unique:
        unique.append(el)
print(unique)

