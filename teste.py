import random
import numpy as np
import pandas as pd
#convertendo lista para array nympy:

lista_unid = []

for i in range(10):
    lista_unid.append(random.randint(1,100))
print(lista_unid)

array_uni = np.array(lista_unid)
print(array_uni)

my_dataset = {
    'cars': ["BMW", "Volvo", "Ford"],
    'passings': [3, 7, 2] 
}

myvars = pd.DataFrame(my_dataset)
a = [1, 4, 5, 6, 8]
myseries = pd.Series(a)
print('_____________________')
print(myseries)
print('_____________________')
print(myvars)
print(pd.__version__)