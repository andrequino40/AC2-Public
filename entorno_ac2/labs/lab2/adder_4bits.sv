module adder_4bits (
    input logic [3:0] x_i, // Operando 1
    input logic [3:0] y_i, // Operando 2
    input logic c_i, // Carry entrada
    output logic [3:0] s_o, // Resultado
    output logic c_o // Carry salida
);

logic [4:0] suma_interna;

always_comb begin
    suma_interna = {1'b0, x_i} + {1'b0, y_i} + {4'h0, c_i};
    c_o = suma_interna[4];
    s_o = suma_interna[3:0];
end
endmodule