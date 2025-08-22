3+5
"""
"아름다운" + "나라"
'아름다운나라'
"파이썬 = 인터프리터 형"
'파이썬 = 인터프리터 형'
"""

A=120
B=7
A+B

# a+b 는 인식 안 됨. a b 를 캐피탈로 설정했기 때문
""" 아래는 에러 메세지
Traceback (most recent call last):
  File "<pyshell#6>", line 1, in <module>
    a+b
NameError: name 'a' is not defined. Did you mean: 'A'?
"""

A+B
# 127
A-B
# 113
A*B
# 840
A/B
# 17.142857142857142
A%B
# 1
A==B
# False
A>=B
# True
A>B
# True
A!=B
# True
A<=B
# False
(A!=B) and (A!=0)
# True

#(A!=B) AND (A!=0)
# SyntaxError: invalid syntax -> 에러 메세지 : 문법은 소문자로(AND -> and)

(A%B==1) or (A==B)
# True
not(A==B)
# True
"not , and , or : 논리연산자" + " ==, !=, >=, ... : 관계식" + " +, -, *, /, %... : 산술연산자"
# 'not , and , or : 논리연산자 ==, !=, >=, ... : 관계식 +, -, *, /, %... : 산술연산식'
"[not , and , or : 논리연산자]" + "[==, !=, >=, ... : 관계식]" + "[+, -, *, /, %... : 산술연산자]"
# '[not , and , or : 논리연산자][==, !=, >=, ... : 관계식][+, -, *, /, %... : 산술연산식]'
