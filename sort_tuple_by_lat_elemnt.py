my_list=[(2,4),(3,5),(3,3),(1,2),(2,1)]
for i in range(len(my_list)):
    tup=(my_list[i][1],my_list[i][0])
    my_list[i]=tup
my_list.sort()
for i in range(len(my_list)):
    tup=(my_list[i][1],my_list[i][0])
    my_list[i]=tup
print(my_list)
