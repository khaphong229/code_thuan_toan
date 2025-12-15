a,b = list(map(str,input().split())) 
s1=''
s2=''
for i in range(int(b)):
  s1+=a;
for i in range(int(a)):
  s2+=b;
if(s1<s2):
  print(s1)
else:
  print(s2)
