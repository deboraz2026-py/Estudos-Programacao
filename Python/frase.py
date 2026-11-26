nome = input('Qual o seu nome?')

nome = nome.upper()
print('Seu nome em maiúsculo é: {}'.format(nome))
nome = nome.lower()
print('Seu nome em minúsculo é: {}'.format(nome))

print('O seu nome tem {} letras'.format(len(nome)))

print('O seu primeiro nome tem {} letras'.format(nome.find(' ')))