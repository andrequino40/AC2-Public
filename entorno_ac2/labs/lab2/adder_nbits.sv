module adder_nbits #(
    parameter WIDTH = 4
) (
    input logic [WIDTH-1:0] x_i, // Operando 1
    input logic [WIDTH-1:0] y_i, // Operando 2
    input logic c_i, // Carry entrada
    output logic [WIDTH-1:0] s_o, // Resultado
    output logic c_o // Carry salida
);

logic [WIDTH:0] c;
assign c[0] = 1'b0;

full_adder adder0(
    .x_i(x_i[0]),
    .y_i(y_i[0]),
    .c_i(c[0]),
    .s_o(s_o[0]),
    .c_o(c[1])
);
full_adder adder1(
    .x_i(x_i[1]),
    .y_i(y_i[1]),
    .c_i(c[1]),
    .s_o(s_o[1]),
    .c_o(c[2])
);
full_adder adder2(
    .x_i(x_i[2]),
    .y_i(y_i[2]),
    .c_i(c[2]),
    .s_o(s_o[2]),
    .c_o(c[3])
);
full_adder adder3(
    .x_i(x_i[3]),
    .y_i(y_i[3]),
    .c_i(c[3]),
    .s_o(s_o[3]),
    .c_o(c[4])
);

assign c_o = c[4];

// always_comb begin
//     // suma_interna = {1'b0, x_i} + {1'b0, y_i} + {4'h0, c_i};
//     // c_o = suma_interna[4];
//     // s_o = suma_interna[3:0];
// end
endmodule