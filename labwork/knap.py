# object = [1,2,3,4,5,6,7]
# profit = [10,5,15,7,6,18,3]
# weight = [2,3,5,7,1,4,1]
# def fractional_knapsack(object,profit,weight):
#     ratio = []
#     for i, j in zip(profit,weight):
#         ratio.append(i/j)
#         ans = 0
#     combine = list(zip(ratio,object,profit,weight))
#     combine.sort(reverse = True)
#     ratio,object,profit,weight = zip(*combine)
#     capacity = 15
#     for i , j, k in zip(object,profit,weight):
#         if capacity - k >= 0:
#             capacity -= k
#             ans += j
#         else:
#             ans += (capacity/k)*j
#             break
#     return ans

# print(fractional_knapsack(object,profit,weight))

item = [1,2,3,4,5,6,7]
profit = [10,5,15,7,6,18,3]
capacity = 15
weight = [2,3,5,7,1,4,1]
dp = [[0 for i in range(capacity+1)] for j in range(len(item)+1)]
for i in range(len(item)):
    for j in range(capacity,0,-1):
        if weight[i] <= j:
            dp[i][j] = max(dp[i-1][j],dp[i-1][j-weight[i]]+profit[i])
        else:
            dp[i][j] = dp[i-1][j]
print(dp)
