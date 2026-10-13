module adder_nbits #(
    parameter WIDTH = 64
) (
    input logic [WIDTH-1:0]  x_i, //Op 1
    input logic [WIDTH-1:0]  y_i, //Op 2
    input logic              c_i, //Carry entrada

    output logic [WIDTH-1:0] s_o, // Result
    output logic             c_o
);

logic [WIDTH:0] c; //Revisar que la mida sigui la correcta
assign c[0] = c_i;

genvar i;
generate
    for (i=0; i<WIDTH; ++i) begin : generate_adders
        full_adder FA0(
        .x_i(x_i[i]),
        .y_i(y_i[i]),
        .c_i(c[i]),
        .s_o(s_o[i]),
        .c_o(c[i+1])
        );
    end
endgenerate

assign c_o = c[WIDTH];


endmodule