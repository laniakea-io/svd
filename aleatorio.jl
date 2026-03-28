using Random;
A = rand(Random.seed!(1234), 4096) # Matrices de dimension: 64x64
B = rand(Random.seed!(1234), 4096)

# Escritura de las matrices en dos archivos: A.h & B.h
open("A.h", "w") do io;
  println(io, "double A[] = $A;");
end

open("B.h", "w") do io;
  println(io, "double B[] = $B;");
end