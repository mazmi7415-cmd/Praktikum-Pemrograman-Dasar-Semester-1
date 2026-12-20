value = int(input())

if value >= 100 :
    print(f"\nAnda Menginput Melebihi Limit Bilangan")
elif value == 0 :
    print(f"\nNol")
elif value < 10 :
    print(f"\nSatuan")
elif 10 < value < 20 :
    print(f"\nBelasan")
elif 20 < value < 100 :
    print(f"\nPuluhan")
else : 
    print(f"\nNegatif")