# Operador de Matrizes Esparsas

![GitHub repo size](https://img.shields.io/github/repo-size/Iagoolo/Operador_de_Matrizes?style=for-the-badge)
![GitHub language count](https://img.shields.io/github/languages/count/Iagoolo/Operador_de_Matrizes?style=for-the-badge)
![GitHub forks](https://img.shields.io/github/forks/Iagoolo/Operador_de_Matrizes?style=for-the-badge)
![GitHub issues](https://img.shields.io/github/issues/Iagoolo/Operador_de_Matrizes?style=for-the-badge)

<img src="https://camo.githubusercontent.com/fb5d9d15615241bc12d95c439765e57c9f8b57477bda0c93dd39a7892f6b8cea/68747470733a2f2f7261772e6769746875622e636f6d2f417274687572417373756e63616f2f4d617472697a5f457370617273612f6d61737465722f696d672f6d617472697a5f657370617273615f6c697374615f656e636164656164615f63697263756c61722e676966" alt="Matriz Esparsa" loading="lazy" style="max-width:100%;">

> Este projeto implementa uma Matriz Esparsa eficiente em C++, otimizando espaço ao armazenar somente valores diferentes de zero utilizando listas duplamente encadeadas circulares. Além do armazenamento estrutural, o projeto conta com uma biblioteca utilitária para operações avançadas de álgebra linear.

### Ajustes e melhorias

Status das funcionalidades da Matriz Esparsa:

- [x] Implementar inserção e remoção dinâmicas
- [x] Operações básicas: Soma e Multiplicação
- [x] Operações avançadas: Determinante (Teorema de Laplace), Matriz Adjunta e Matriz Inversa
- [x] Adicionar testes automatizados
- [ ] Otimizar a busca de elementos utilizando Iteradores
- [ ] Suporte a diferentes tipos de dados (Templates)

## 💻 Pré-requisitos

Antes de começar, verifique se você atendeu aos seguintes requisitos:

- Git instalado
- Compilador C++ (g++ ou gcc) instalado
- Makefile instalado
- Sistema operacional Windows / Linux / Mac

## 🚀 Compilando a Matriz Esparsa

Para compilar a Matriz Esparsa, siga estas etapas dentro do diretório do projeto:

- Linux e macOS:

```bash
make
```

- Windows:

```bash
mingw32-make
```

## ☕ Executando a Matriz Esparsa
Após a compilação, para rodar o projeto, execute o seguinte comando no diretório raiz:

Linux e macOS:

```bash
./bin/Matriz-Esparsa.run
```

Windows:

```bash
bin/Matriz-Esparsa.exe
```

(Nota: Ajuste o nome do executável caso o seu makefile esteja gerando a saída com o nome main ou app).

## 🤝 Colaboradores

Desenvolvedores responsáveis pela arquitetura e implementação matemática deste repositório:

<table>
<tr>
<td align="center">
<a href="https://github.com/Iagoolo" title="Iago de Oliveira Lô">
<img src="https://www.google.com/search?q=https://avatars.githubusercontent.com/u/89088661%3Fv%3D4" width="100px;" alt="Foto do Iago no GitHub" />

<sub>
<b>Iago de O. Lô</b>
</sub>
</a>
</td>
<td align="center">
<a href="https://github.com/WillianSilva51" title="Willian Silva">
<img src="https://avatars.githubusercontent.com/u/161375086?v=4" width="100px;" alt="Foto do Willian Silva no GitHub" />

<sub>
<b>Willian Silva</b>
</sub>
</a>
</td>
</tr>
</table>

📝 Licença
Este projeto está sob licença. Consulte o arquivo LICENSE para mais informações.
