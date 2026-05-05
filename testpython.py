fi = open('test.inp','r')
n = int(fi.readline())
f = [0] * (n + 1)
f[1] = 1
f[2] = 1
for i in range(3, n + 1):
    f[i] = f[i - 1] + f[i - 2]

fo = open('test.out','w')
fo.write(str(f[n]))
fo.close()