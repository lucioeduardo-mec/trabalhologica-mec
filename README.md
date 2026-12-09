# Trabalho Final de Lógica

em progresso

# Gerenciador de Campeonato de Automobilismo

## Integrantes

- Lucio Eduardo Dias Pulz
- Otávio Alves da Rosa da Cruz

## Descrição do sistema

O projeto consiste em um sistema de gerenciamento de um campeonato de automobilismo, desenvolvido na linguagem C.

O programa permite cadastrar, listar, buscar, alterar e excluir pilotos, além de realizar corridas com posições definidas por sorteio. Após cada corrida, os pontos são atribuídos automaticamente de acordo com a posição de chegada.

O sistema também possui uma classificação geral, que soma os pontos conquistados pelos pilotos em todas as corridas realizadas, apresentando o ranking atualizado do campeonato.

## Como compilar e executar

**Ambiente utilizado:**

- Sistema operacional: Windows.
- Editor de código: Visual Studio Code.
- Linguagem: C.
- Compilador: GCC (MSYS2 UCRT64).

**Passo a passo:**

1. Abrir a pasta do projeto no Visual Studio Code.
2. Abrir o terminal integrado.
3. Executar o comando de compilação:

```bash
gcc main.c piloto.c corrida.c arquivo.c -o sistema.exe
```

4. Executar o programa:

```powershell
.\sistema.exe
```

Os arquivos de armazenamento (`pilotos.txt` e `corridas.txt`) devem permanecer na mesma pasta do executável durante a execução.

## Módulos do projeto

| **Arquivo** | **Responsabilidade** |
|---|---|
| main.c | Contém o menu principal e controla o fluxo de execução do programa. |
| piloto.h | Define a struct `Piloto` e declara as funções de gerenciamento dos pilotos. |
| piloto.c | Implementa o cadastro, listagem, busca, alteração e exclusão de pilotos. |
| corrida.h | Define as structs `Corrida` e `Resultado` e declara as funções relacionadas às corridas. |
| corrida.c | Implementa a realização das corridas, o sorteio das posições, a atribuição de pontos e a classificação geral. |
| arquivo.h | Declara as funções de leitura, gravação e limpeza dos arquivos. |
| arquivo.c | Implementa o carregamento e o salvamento dos dados dos pilotos e das corridas. |

## Principais structs utilizadas

### Struct Piloto

Responsável por armazenar as informações dos participantes do campeonato.

- `id`: identificador único do piloto.
- `nome`: nome do piloto.
- `numero`: número do carro.
- `equipe`: nome da equipe.

### Struct Resultado

Armazena o resultado de cada piloto em uma corrida.

- `idPiloto`: identifica o piloto participante.
- `posicao`: posição de chegada.
- `pontos`: pontuação conquistada.

### Struct Corrida

Representa uma corrida realizada no campeonato.

- `id`: identificador da corrida.
- `resultados`: vetor que armazena os resultados dos participantes.
- `quantidadeResultados`: quantidade de pilotos participantes.

## Principais funções

**Gerenciamento de pilotos:**

- `cadastrarPiloto()`: cadastra um novo piloto.
- `listarPilotos()`: apresenta todos os pilotos cadastrados.
- `buscarPiloto()`: localiza um piloto pelo ID.
- `alterarPiloto()`: permite modificar os dados de um piloto.
- `excluirPiloto()`: remove um piloto do cadastro.

**Gerenciamento de corridas:**

- `realizarCorrida()`: realiza uma corrida, sorteia as posições dos participantes e atribui os pontos automaticamente.
- `classificacaoGeral()`: soma os pontos de todas as corridas e apresenta os pilotos em ordem decrescente de pontuação.
- `listarCorridas()`: apresenta os resultados das corridas registradas.

**Gerenciamento de arquivos:**

- `carregarPilotos()`: carrega os pilotos armazenados.
- `salvarPilotos()`: salva os dados dos pilotos.
- `carregarCorridas()`: carrega o histórico de corridas.
- `salvarCorridas()`: salva os resultados das corridas.

## Arquivos utilizados para armazenamento

O sistema utiliza arquivos de texto para manter os dados armazenados mesmo após o encerramento do programa.

- `pilotos.txt`: armazena o ID, nome, número do carro e equipe de cada piloto.
- `corridas.txt`: armazena o identificador de cada corrida, a quantidade de participantes e os resultados, incluindo ID do piloto, posição e pontos conquistados.

Os dados são carregados automaticamente na inicialização do programa e atualizados conforme as operações realizadas.

## Regras de negócio implementadas

- O sistema permite cadastrar até 100 pilotos.
- Cada piloto deve possuir um ID único e positivo.
- Os números dos carros também devem ser únicos e positivos.
- É necessário possuir pelo menos 10 pilotos cadastrados para realizar uma corrida.
- Cada corrida pode ter entre 10 participantes e a quantidade total de pilotos cadastrados.
- As posições dos participantes são definidas por sorteio.
- A pontuação é atribuída automaticamente de acordo com a posição de chegada.

**Sistema de pontuação:**

| **Posição** | **Pontos** |
|---|---|
| 1º lugar | 25 |
| 2º lugar | 18 |
| 3º lugar | 15 |
| 4º lugar | 12 |
| 5º lugar | 10 |
| 6º lugar | 8 |
| 7º lugar | 6 |
| 8º lugar | 4 |
| 9º lugar | 2 |
| 10º lugar | 1 |
| Demais posições | 0 |

- A classificação geral considera a soma dos pontos conquistados em todas as corridas realizadas.
- Os pilotos são organizados no ranking de acordo com sua pontuação acumulada.
- O sistema permite excluir todos os dados armazenados mediante confirmação do usuário.

## Principais decisões tomadas durante o desenvolvimento

Durante o desenvolvimento, o grupo optou por manter o sistema simples e objetivo, priorizando os requisitos principais do trabalho.

As principais decisões foram:

- Utilizar apenas informações essenciais no cadastro dos pilotos.
- Não implementar um cadastro separado de corridas, realizando diretamente a execução da competição.
- Utilizar sorteio para definir as posições dos participantes.
- Automatizar a distribuição de pontos para facilitar o gerenciamento do campeonato.
- Implementar uma classificação geral baseada na pontuação acumulada.
- Dividir o programa em módulos para facilitar a organização e a manutenção do código.
- Utilizar arquivos de texto para permitir o armazenamento e a recuperação dos dados.

## Registro do uso de ferramentas de IA

Durante o desenvolvimento do projeto, foram utilizadas ferramentas de inteligência artificial como apoio tanto na programação quanto no aprendizado e na resolução de problemas encontrados durante a implementação.

As ferramentas utilizadas foram:

- **ChatGPT (OpenAI):** utilizado para auxiliar na estruturação do projeto, desenvolvimento e revisão de trechos de código, resolução de dúvidas sobre a linguagem C, identificação de possíveis erros, sugestões de melhorias e elaboração da documentação.
- **Gemini (Google):** utilizado como apoio didático e técnico, auxiliando na compreensão de conceitos de programação e na busca por soluções para problemas encontrados durante o desenvolvimento.
- **Argon:** utilizado como ferramenta de apoio na análise do código, identificação e correção de bugs, identificação de funcionalidades e pontos importantes que poderiam estar faltando no sistema.

Além do auxílio didático, as ferramentas de IA também foram utilizadas em pontos de maior dificuldades encontradas durante o projeto, incluindo sugestões e criação de trechos de programação, auxílio na elaboração dos arquivos `.txt` utilizados para armazenamento dos dados e resolução de problemas técnicos que os integrantes do grupo não estavam conseguindo solucionar individualmente.

Todas as sugestões e soluções fornecidas pelas ferramentas foram analisadas e, quando consideradas adequadas, adaptadas e incorporadas ao projeto pelos integrantes.

O uso dessas ferramentas teve como objetivo facilitar o desenvolvimento, superar dificuldades técnicas, melhorar o funcionamento do sistema e ampliar o aprendizado dos integrantes durante a realização do trabalho.
>>>>>>> 86503e5 (Atualiza documentação do projeto)
