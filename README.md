*This project has been created as part of the 42 curriculum by mbehrle, cjunger- .*

# **MINISHELL = 42 Heilbronn, DE**

## **Decription**

<!-- A “Description” section that clearly presents the project, including its goal and a
brief overview. -->

This project requires a group of two 42 students write a shell named minishell. This shell has to display a prompt when waiting for a new command, should have a working history, should search and launch the right executable according to the PATH variable or using a relative or an absolute path. It also can use one global variable to indicate a received signal, to ensure our signal handles won't access our main data structures. This global variable must only store the signal number and must not provide any additional information or access to data. It is forbidden to use "norm" type structures in the global scope.

Other information on the Project Subject file:
>- Not interpret unclosed quotes or special characters which are not required by the subject such as \ (backslash) or ; (semicolon).
>- Handle ’ (single quote) which should prevent the shell from interpreting the meta-characters in the quoted sequence.
>- Handle " (double quote) which should prevent the shell from interpreting the meta-characters in the quoted sequence except for $ (dollar sign).
>- Implement the following redirections:
>    - < should redirect input.
>   - \> should redirect output.
>    - << should be given a delimiter, then read the input until a line containing the delimiter is seen. However, it doesn’t have to update the history!
>    - \>> should redirect output in append mode.
>- Implement pipes (| character). The output of each command in the pipeline is connected to the input of the next command via a pipe.
>- Handle environment variables ($ followed by a sequence of characters) which should expand to their values.
>- Handle $? which should expand to the exit status of the most recently executed foreground pipeline.
>- Handle ctrl-C, ctrl-D and ctrl-\ which should behave like in bash.
>- In interactive mode:
>    - ctrl-C displays a new prompt on a new line.
>    - ctrl-D exits the shell.
>   - ctrl-\ does nothing.
>- Your shell must implement the following built-in commands:
>    - echo with option -n
>    - cd with only a relative or absolute path
>    - pwd with no options
>    - export with no options
>    - unset with no options
>   - env with no options or arguments
>    - exit with no options
>- The readline() function may cause memory leaks, but you are not required to fix them. However, this does not mean your own code, yes the code you wrote, can have memory leaks.
>- You should limit yourself to the subject description. Anything that is not asked is not required.
>- If you have any doubt about a requirement, take bash as a reference.


The allowed external functions are:
|                     |              |                          |                    |                     |                 |
| :------------------ | :----------- | :----------------------- | :----------------- | :------------------ | :-------------- |
|   Libft authorized  |   readline   |      rl_clear_history    |    rl_on_new_line  |    rl_redisplay     |  add_history    |
|   printf            |     malloc   |    free                  |    write           |      access         |  open           |
|   read              |     close    |    fork                  |   wait             |     waitpid         |  wait3          |
|   wait4             |     signal   |    sigaction             |   sigemptyset      |     sigaddset       |  kill           |
|   exit              |     getcwd   |    chdir                 |   stat             |     lstat           |  fstat          |
|   unlink            |     execve   |    dup                   |   dup2             |     pipe            |  opendir        |
|   readdir           |     closedir |    strerror              |   perror           |     isatty          |  ttyname        |
|   ttyslot           |     ioctl    |    getenv                |   tcsetattr        |     tcgetattr       |  tgetent        |
|   tgetflag          |     tgetnum  |    tgetstr               |   tgoto            |     tputs           |                 |


Built-in commands to be implemented in shell:
|        Command                                 |         Notes                           |
| :--------------------------------------------- | :-------------------------------------- |
|  **echo** with option -n                       |                                         |
|  **cd** with only a relative or absolute path  |                                         |
|  **pwd** with no options                       |                                         |
|  **export** with no options                    |                                         |
|  **unset** with no options                     |                                         |
|  **env** with no options or arguments          |                                         |
|  **exit** with no options                      |                                         |


<!-- Bonus:
Your program must implement:
• && and || with parenthesis for priorities.
• Wildcards * should work for the current working directory. -->

## **Instructions**

<!-- An “Instructions” section containing any relevant information about compilation,
installation, and/or execution. -->

To run the project, open it and on the root type:
```bash
make
```
Then you need to type "./minishell" and right after enter ..., as per examples below:
```bash
./minishell xxx
```
```bash
./minishell xxx
```
```bash
./minishell xxx
```

To clean all files creted type:
```bash
make fclean
```

To re-run make:
```bash
make re
```

### Testing:

##### Some testings:

To test, you can use below options:
```bash
./minishell XXX
```

<!-- You also can have this site generating random numbers for you:
https://push-swap42-visualizer.vercel.app/  -->

<!-- Some examples to test for forbidden data entries:
```bash
./minishell xxx
```
```bash
./minishell xxx
```
```bash
./minishell xxx
``` -->

<!-- ```bash
ARG="4 67 0"; ./minishell $ARG 
``` -->

### Testing Norm and memory leaks:

- To test for the Norm run:
    ```bash
    norminette
    ```

- To test memeory leaks, use Valgring and run:
    ```bash
    valgrind --leak-check=full --show-leak-kinds=all ./minishell xxxx
    ```
   Valgrind is already installed in the linux computers at 42 Heilbronn school. If you need to install it, please check [Valgrind site](https://valgrind.org/docs/manual/QuickStart.html)

    You can test Valgrind in different was as below, chose details as you wish:
    ```bash
    valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes -s ./minishell xxx
    ```

## **Other**

Bash Commands examples and Results
run them in Bash, to check the version of Bash you can type: bash --version

|  Command in Bash          |     Result                                                  |     Description                          | 
| :------------------------ | :---------------------------------------------------------- | :--------------------------------------- | 
|   echo '$HOME'            |   $HOME'                                                    | single quotes                            |
|   echo "$HOME"            |   home/cjunger-                                             | double quotes                            |
|   echo "'$USER'"          |   cjunger-                                                  | nested quotes                            |
|   echo a"b c"d            |   ab cd                                                     | quotes inside a word                     |
|   echo -nnnn hi           |   hicjunger-@3-F-2:~/Documents/42/my_proj/minishell_new$    | repeated -n                              |
|   echo $NOPE end          |   end                                                       | unset variable = not existant in Shell   |
|   echo hi > a > b         |   creates 2 files named a and b, and inside B is written hi | two outputs named a and b                |
|   cd /tmp                 |                                                             | absolute path                            |
|   cd ..                   |                                                             | relative path: parent folder             |
|   cd dir/sub              |                                                             | relativ path: into a subfolder           |
|   cd .                    |                                                             | stays where i am                         |
|   cd nofile               |                                                             | error: No such file or directory, status |
|   echo $NOPE end          |   end                                                       | unset variable = not existant in Shell   |
|   ls nofile; echo $?      |   ls: cannot access 'nofile': No such file or directory; 2  | failed command                           |
|   nocmd; echo $?          |   Command 'nocmd' not found ;127                            | command not found                        |
|   /tmp; echo $?           |   bash: /tmp: Is a directory ;126                           | directory as a command                   |
|   cat < b > c             |   cat reads input in b and writes in c, creates c           | read, write and create                   |
|   ls c                    |   list a file named c                                       | list file with the c name                |
|   cat < b > c; ls c       |   does cat then ls                                          | creates c and lists it                   |
|   > d echo hi;  cat d     |                                                             | redirection first                        |
|   ls |                    |                                                             | unfinished pipe (Ctrl-C)                 |
|   | ls                    |                                                             | leading pipe                             |
|   echo >                  |                                                             | missing filename                         |
|   echo hi | cd /; pwd     |                                                             | cd in a pipe                             |
|   cat << EOF              |                                                             |                                          |
|   cat << "EOF"            |                                                             |                                          |
|   pwd                     |                                                             |                                          |
|   export A=1              |                                                             |                                          |
|   export B="hello you"    |                                                             |                                          |
|   export C=               |                                                             |                                          |
|   export D                |                                                             |                                          |
|   export A=2              |                                                             |                                          |
|   export 1x=2             |                                                             |                                          |
|   export                  |                                                             |                                          |
|   unset A                 |                                                             |                                          |
|   unset NOPE              |                                                             |                                          |
|   env                     |                                                             |                                          |
|   env | grep A=           |                                                             |                                          |
|   exit                    |                                                             |                                          |
|   exit 42                 |                                                             |                                          |
|   exit abc                |                                                             |                                          |
|   exit 300                |                                                             |                                          |
|   exit 1 2                |                                                             |                                          |

## **Resources**

<!-- A “Resources” section listing classic references related to the topic (documen-
tation, articles, tutorials, etc.), as well as a description of how AI was used —
specifying for which tasks and which parts of the project. -->

We used the following refferences to develop this project:
- Logic of the project xxx
- Markdown Cheat Sheet - https://www.markdownguide.org/cheat-sheet/ .
- We used IA to help us testing all possible scenarios, and to help understanding some of errors we faced during coding.
- We also asked some peers for help with the logic and troubleshooting errors.
