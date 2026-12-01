# job = [1,2,3,4,5]
# profit = [20,15,10,5,1]
# deadline = [2,2,1,3,3]
job = [1,2,3,4,5,6,7]
profit = [35,30,25,20,15,12,5]
deadline = [3,4,4,2,3,1,2]

# ans1 = {}
# for i,j,k in zip(job,profit,deadline):
#     if k not in ans1:
#         ans1[k] = j
#     else:
#         if ans1[k] < j:
#             ans1[k] = j
# print(sum(list(ans1.values())))

temp = list(set(deadline))
time = [0]*max(temp)
combine = list(zip(profit,job,deadline))
combine.sort(reverse = True)
profit,job,deadline = zip(*combine)
for i,j in zip(profit,deadline):
    for k in range(j-1,-1,-1):
        if time[k] == 0:
            time[k] = i
            break
print(sum(list(time)))