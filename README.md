# 🎯 Resta Um — Jogo de Tabuleiro em C

> Implementação do clássico jogo de tabuleiro **Resta Um** (Peg Solitaire) em linguagem C, desenvolvido como trabalho da disciplina de Lógica de Programação do CEFET-MG.

---

## 📋 Sobre o Projeto

O **Resta Um** é um desafio clássico de tabuleiro para um jogador, cujo objetivo é eliminar o máximo de peças possível pulando umas sobre as outras — até restar apenas uma no tabuleiro.

Este programa simula o jogo inteiramente no terminal, com validação completa de jogadas, atualização automática do tabuleiro e detecção de fim de jogo.

---

## 🗺️ Representação do Tabuleiro

O tabuleiro é uma matriz **7×7**, onde cada célula pode conter:

| Símbolo | Significado |
|--------|-------------|
| `@` | Peça presente |
| `O` | Casa vazia |
| ` ` (espaço) | Fora da área jogável |

```
    0  1  2  3  4  5  6
0         @  @  @
1         @  @  @
2   @  @  @  @  @  @  @
3   @  @  @  O  @  @  @
4   @  @  @  @  @  @  @
5         @  @  @
6         @  @  @
```

---

## 🎮 Como Jogar

1. O jogador informa a **linha e coluna da peça** que deseja mover
2. Em seguida, informa a **linha e coluna do destino**
3. O movimento é válido se:
   - A peça pula exatamente **uma peça adjacente** em linha reta (horizontal ou vertical)
   - O destino está **vazio**
   - A peça pulada é **removida** do tabuleiro
4. O jogo termina quando não há mais jogadas possíveis
   - ✅ **Vitória:** sobrou apenas 1 peça
   - ❌ **Derrota:** sobraram 2 ou mais peças

---

## ⚙️ Como Compilar e Executar

### Pré-requisitos
- Compilador C (GCC recomendado)
- Terminal (CMD, PowerShell, bash, etc.)

### Compilar
```bash
gcc resta_um.c -o resta_um
```

### Executar
```bash
# Linux / macOS
./resta_um

# Windows
resta_um.exe
```

---

## 🧱 Estrutura do Código

O projeto foi desenvolvido de forma modular, com funções bem definidas para cada responsabilidade:

- **Inicialização do tabuleiro** — configura a matriz 7×7 com as peças nas posições corretas
- **Exibição do tabuleiro** — renderiza o estado atual no terminal
- **Validação de jogada** — verifica se o movimento segue as regras do jogo
- **Execução do movimento** — move a peça, remove a peça pulada e atualiza o tabuleiro
- **Verificação de fim de jogo** — detecta se ainda existem jogadas possíveis

---

## 📚 Contexto Acadêmico

| | |
|---|---|
| **Instituição** | CEFET-MG |
| **Disciplina** | Lógica de Programação — Laboratório |
| **Professora** | Kecia Aline Marques Ferreira |
| **Período** | 2025/2 |

---

## 👨‍💻 Autores

<table>
  <tr>
    <td align="center">
      <b>Daniel Santos Carmo</b><br/>
      <a href="https://github.com/DanielSCarmo">@DanielSCarmo</a>
    </td>
    <td align="center">
      <b>Augusto de Morais Lemos</b><br/>
      <a href="https://github.com/augustocefet2-creator">@augustocefet2-creator</a>
    </td>
  </tr>
</table>

---

## 📄 Licença

Este projeto foi desenvolvido para fins acadêmicos.
