# **MINISHELL = 42 Heilbronn, DE**

## **Instructions for Team Development**

### GitHub and 42 Repositories:

#### To start:

create git Remote Repo to github
git remote add github git@github.com:Barba-Cabelo/minishell.git
check all remote repos
git remote -v

#### Pull and Push:

**From 42 Repo to gitHub**

to pull in 42 Heilbronn from github
```bash
git pull github master
```

and after it you just can
```bash
git push
```
to push it to the intra

and after finished something in 42 Heilbronn
```bash
git push github master (or to the branch you want)
```

to create a new branch
```bash
git checkout -b <branch_name>
```

to save changes in new branch 
```bash
git push -u origin <branch_name>
```

go to github and ceate a Pull request that will be tracking the changes done in the branch

when the branch is finished, merge it into the master, ideally together with your team or with your team approval

