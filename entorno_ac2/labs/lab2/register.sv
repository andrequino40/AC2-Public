module register #(
    parameter WIDTH = 64
)(
    input logic clk_i,                 // Senyal de relotge
    input logic nrst_i,                // Senyal de reset
    input logic load_i,                // Senyal de permís d'escriptura
    input logic [WIDTH-1:0] input_i,   // Entrada de dada
    output logic [WIDTH-1:0] y_o  // Sortida de dada
);

always_ff @(negedge clk_i or negedge nrst_i) begin
    if (~nrst_i) begin
        y_o <= '0; // <-- Apòstrof recte ASCII '
    end else if (load_i) begin
        y_o <= input_i;
    end
end

endmodule