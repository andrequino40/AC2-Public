module adder_4bits(
    input logic [3:0] x_i, //Op 1
    input logic [3:0] y_i, //Op 2
    input logic       c_i, //Carry entrada

    output logic [3:0] s_o, // Result
    output logic       c_o
);

/*logic [4:0] suma_interna;

always_comb begin
    suma_interna = {1'b0, x_i} + {1'b0, y_i} + {4'h0, c_i};

    c_o = suma_interna[4];
    s_o = suma_interna[3:0];
end*/

logic [2:0] c_inter;


full_adder FA0(
    .x_i(x_i[0]),
    .y_i(y_i[0]),
    .c_i(c_i),
    .s_o(s_o[0]),
    .c_o(c_inter[0])
);

full_adder FA1(
    .x_i(x_i[1]),
    .y_i(y_i[1]),
    .c_i(c_inter[0]),
    .s_o(s_o[1]),
    .c_o(c_inter[1])
);


full_adder FA2(
    .x_i(x_i[2]),
    .y_i(y_i[2]),
    .c_i(c_inter[1]),
    .s_o(s_o[2]),
    .c_o(c_inter[2])
);


full_adder FA3(
    .x_i(x_i[3]),
    .y_i(y_i[3]),
    .c_i(c_inter[2]),
    .s_o(s_o[3]),
    .c_o(c_o)
);



endmodule
