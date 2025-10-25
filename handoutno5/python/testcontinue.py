temp = 0
for i in range(10):
    for j in range(10):
        temp = i * j
        if temp > 20: 
            continue
            #break	
        temp += 1  
print("Temp = ",temp)