job = [1,2,3,4,5]
profit = [20,15,10,5,1]
deadline = [2,2,1,3,3]
ans1 = {}
for i,j,k in zip(job,profit,deadline):
    if k not in ans1:
        ans1[k] = j
    else:
        if ans1[k] < j:
            ans1[k] = j
print(sum(list(ans1.values())))

