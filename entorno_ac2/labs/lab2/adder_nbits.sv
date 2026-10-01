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
assign c[0] = c_i;

// El bucle for crea 8 circuitos de asignaci´on condicional
genvar i;
generate
    for (i = 0; i < WIDTH; i++) begin
    full_adder adder0(
        .x_i(x_i[i]),
        .y_i(y_i[i]),
        .c_i(c[i]),
        .s_o(s_o[i]),
        .c_o(c[i+1])
    );
    end
endgenerate

assign c_o = c[WIDTH];

// always_comb begin
//     // suma_interna = {1'b0, x_i} + {1'b0, y_i} + {4'h0, c_i};
//     // c_o = suma_interna[4];
//     // s_o = suma_interna[3:0];
// end
endmodule