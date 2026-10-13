module accum_nbits #(
    parameter WIDTH = 64
)(
    input logic clk_i,
    input logic nrst_i,
    input logic [WIDTH-1:0] x_i,
    
    output logic [WIDTH-1:0] y_o
);

logic [WIDTH-1:0] sum_a_reg, reg_a_adder;
logic clk_delayed;

// Retardem el relotge 450 ps per donar temps al sumador a estabilitzar-se
assign #450 clk_delayed = clk_i;

adder_nbits #(.WIDTH(WIDTH)) sumador(
    .x_i(x_i),
    .y_i(reg_a_adder),
    .c_i(1'b0),
    .s_o(sum_a_reg),
    .c_o()
);

register #(.WIDTH(WIDTH)) accumulator(
    .clk_i(clk_delayed),     // Utilitzem el relotge retardat
    .nrst_i(nrst_i),
    .input_i(sum_a_reg),
    .load_i(1'b1),
    .y_o(reg_a_adder)
);

assign y_o = reg_a_adder;

endmodule