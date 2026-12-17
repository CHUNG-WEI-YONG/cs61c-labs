.import utils.s

.text
main:
    # This program will fill an array of size 10 with 0's

    # Allocate an array of size 10
    li a0 40   # 10 ints, 4 bytes each
    jal malloc # malloc is defined in utils.s
    mv s0 a0   # the pointer is returned in a0

    # Fill the array with 0's
    li s1 ,0  # t1 is the index
    li s2 ,10 # t2 is the size of the array

loop:
    # Store 0 at the current index
    slli t0, s1 ,2 
    add t0 ,t0,s0
    sw x0 0(t0)
    # Increment the index
    addi s1 ,s1, 1

    # Check if we are done
    # If not, loop
    blt s1 s2 loop

    # Exit the program
    li a0 0
    jal exit