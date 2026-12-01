# argparser
Inspired by the python [argparse](https://docs.python.org/3/library/argparse.html)


## Usage
A usage example can be seen in main.cpp <br>
To use: <br>
```
git clone https://github.com/IrisoNagami/argparser.git
cd argparser/
cmake -B build/
cd build/
make
./example -n 42 -b block -x something -h
```

## TODO
 - parse_args() automatically checks for -h flag, prints it and terminated program
