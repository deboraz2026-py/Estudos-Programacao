#valores = list()
#for cont in range(0, 5):
 #   valores.append(int(input('Digite um valor: ')))

#for c, v in enumerate(valores):
 #   print(f'Na posição {c} encontrei o valor {v}!')
#print('Cheguei ao final da lista.')


#a = [2, 3, 4, 7]
#b = [3,5,9]

#print(f'Lista A: {a}')
#print(f'Lista B: {b}')

#teste = list()
#teste.append('Gustavo')
#teste.append(40)
#galera = list()
#galera.append(teste[:])
#teste[0] = 'Maria'
#teste[1] = 22
#galera.append(teste[:])
#print(galera)

#aula 2

#galera = [['João', 19],['Ana', 33], ['Joaquim', 13],['Maria', 45]]
#for p in galera:
    #print(f'{p[0]} tem {p[1]} anos de idade.')

    galera = list
    dado = list(0)
    for c in range(0,3):
        dado.append(str(input('Nome: ')))
        dado.append(int(input('Idade: ')))
        galera.append(dado[:])
        dado.clear()