module FA (
    input logic [3:0] X, // Operando 1
    input logic [3:0] Y, // Operando 2
    input logic c_in, // Carry entrada
    output logic [3:0] SUM, // Resultado
    output logic c_out // Carry salida
);

logic [4:0] suma_interna;

always_comb begin
    suma_interna = {1’b0, X} + {1’b0, Y} + {4’h0, c_in};
    c_out = suma_interna[4];
    SUM = suma_interna[3:0];
end
endmodule