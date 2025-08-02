li=[1,2,1,4,3,2,2]
new=[]
sp=int(input("enter the specific element: "))
c=0
for i in range(len(li)):
    if(li[i]==sp):
        c+=1
    if(li[i]==sp and c==1):
        new.append(li[i])
    elif(li[i]!=sp):
        new.append(li[i])
    else:
        continue
print(new)
