import re

s = input()
x = s.find('=')
y = s.find('=', x)
if x == -1 or x != y:
    print('ERROR')
else:
    regex = "\b0+(?!\b)"
    a = s[:x]
    b = s[x+1:]
    a = re.sub(regex, "", a)
    b = re.sub(regex, "", b)
    for i in a:
        if i not in '0123456789+-':
            print('ERROR')
            exit()
    for i in b:
        if i not in '0123456789+-':
            print('ERROR')
            exit()
    try:
        x = eval(a)
        y = eval(b)
        print('YES' if x == y else 'NO')
    except:
        print('ERROR')