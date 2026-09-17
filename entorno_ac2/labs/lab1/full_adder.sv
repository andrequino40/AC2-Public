module full_adder (
input logic x_i,
input logic y_i,
input logic c_i,
output logic s_o,
output logic c_o
);

// retardos AND = 50 ps; OR = 100 ps; XOR = 100 ps

// Declaracion de senales intermedias
logic a, b, d;

// Arquitectura de un Full Adder
always_comb begin
    //s_o = ((x_i ^ y_i) ^ c_in);
    a = (x_i ^ y_i);
    s_o = (a ^ c_i);

    //c_o = (x_i & y_i) | (x_i ^ y_i) & c_in);
    d = (x_i & y_i);
    b = c_i & a;
    c_o = b | d;
end
endmodule