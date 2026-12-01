def karatsuba(x,y):
    if x<10 or y < 10:
        return int(x)*int(y)
    p = len(str(x))
    q = len(str(y))
    n = max(p,q)
    b = x % 10**(n//2)
    a = x // 10**(n//2)
    d = y % 10**(n//2)
    c = y // 10**(n//2)
    ac = karatsuba(a,c)
    bd = karatsuba(b,d)
    abcd = karatsuba(a + b, c + d) - ac - bd
    return ac*10**(2*(n//2)) + abcd*10**(n//2) + bd
ans = karatsuba(1234,5678)
print(ans) 