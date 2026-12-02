# Menu Organizacional Competição Volêi

# Integrantes: 
- Augusto Calidon
- Afonso Frederico

# Descrição do sistema:
Esse sistema provém o gerenciamento de equipes de um campeonato de vôlei, cuidando de dados como: nomes das equipes,
quantidade de vitórias totais, derrotas totais e pontos totais conquistados pelas equipes.
Tem a capacidade de registrar dados, modificá-los e salvá-los para outros usos em um arquivo de texto (.txt)

# Como compilar e executar:
O ambiente usado foi o Visual Studio Code. Usando a extensão para utilização e aproveitamento de linguagens C/C++
provida pela Microsoft. A completude da pasta foi aberta sozinha (sem mais nenhum outro arquivo de código). Todos os 
códigos deverão ser compilados em conjunto. 
**Caso necessário, deixo em extra (em uma pasta separada e desconsiderada no agrupamento dos códigos em junto ao visual
studio code) meus arquivos "launch.json" e "tasks.json"**

# Módulos do projeto:
Trabalho-menu-organizacional.c | Menu principal e fluxo do programa (main.c só que com outro nome).
registros.c | Código bruto da biblioteca "registros.h" e lar das funções de registro e modificação
registros.h | Header para o arquivo "registros.c" 
times.c | Código bruto da biblioteca "times.h" e lar da função de leitura do arquivo de texto
times.h | Header para o arquivo "times.c" e lar da estrutura "times_t" e da constante MAX
registro_competidores_txt | arquivo de texto responsável pelo registro de todos os times.

# Struct utilizada: times_t
Responsável por registrar todos os arquivos de um time

# Principais funções:
 - **leitura:**
Responsável por salvar os arquivos do arquivo de texto em um vetor (do tipo estrutura) de valor MAX (constante)
 - **registro:**
Responsável por registrar um time em uma posição do vetor.
 - **modifica:**
Modifica uma posição do vetor (determinada pelo usuário).

# Arquivo usado para o armazenamento:
registro_competidores.txt

# Regras de negócio implementadas: 
Estabelecer registro, modificação, salvamento e modularização dos times de uma competição de vôlei.

# Registro do uso de ferramentas de IA:
Uso do ChatGPT como forma de diagnóstico de erros após certa parte do código pronta. Pensado como uma forma de pedir um
auxílio parecido ao de um professor, sem a presença de um (por estar em casa).

