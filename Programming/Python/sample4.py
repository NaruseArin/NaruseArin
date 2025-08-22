# module을 import해와야 작동하는 것들이 있음
# ex> time, winsound(windowsound), ...


import time
import winsound
# print("시간아 멈춰라")
# time.sleep(5)
# print("ok")
for i in range(1,13):  #range(1,x)일 때, x-1회까지 반복하게 됨. 다른 언어들이랑 헷갈리지 말 것. python에서는 range -1까지 작업을 수행한다.  
    if i==3 or i==6 or i==9 or i==12: # if i%3==0:와 같다
        winsound.Beep(600,500) # beep(x,y)일 때, x는 frequency / y는 duration 값임. frequency 값이 왜 하필 600이냐하면, 사람들이 가장 보편적으로 쓰는 값임.
        time.sleep(2)
        continue
    print(i)
print("즐거운 369게임 끝!")