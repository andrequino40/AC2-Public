module full_adder (
input logic x_i,
input logic y_i,
input logic c_i,
output logic s_o,
output logic c_o
);

// retardos AND = 50 ps; OR = 100 ps; XOR = 100 ps
// Declaracion de senales intermedias
always_comb begin
    //c_o = (x & y) | (x & c_in) | (y & c_in);
    //s_o = ((x ^ y) ^ c_in);
end
// Arquitectura de un Full Adder
endmodul