USE

gcc runtime.c program.s -o dynamic_program


# Step A: Build your compiler program
gcc compiler.c -o my_compiler

# Step B: Run your compiler. 
# This reads the Lisp string "777" inside compiler.c and generates "integer.s"
./my_compiler

# Step C: Glue your C runtime and the newly generated assembly file together
gcc runtime.c integer.s -o final_program

# Step D: Execute it!
./final_program