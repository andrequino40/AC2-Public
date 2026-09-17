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
    //s_o = ((x_i ^ y_i) ^ c_in);
    assign #(100)a = (x_i ^ y_i);
    assign #(100)s_o = (a ^ c_i);
 
     //c_o = (x_i & y_i) | (x_i ^ y_i) & c_in);
    assign #(50)d = (x_i & y_i);
    assign #(50)b = c_i & a;
    assign #(100)c_o = b | d;

endmodule