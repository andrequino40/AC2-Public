module CaminoDatos #(
  parameter WIDTH = 64,
  parameter NUMREG = 8,
  localparam INDEX_SIZE = $clog2(NUMREG)
)(
  input logic 					clk_i, 			// Senyal de reloj
  input logic 					rstn_i, 		// Senyal negada de reset
  input logic 					inicio_i,       // Senyal de inicio
  output logic  				fin_o,			// Senyal de finalizacion
  output logic [WIDTH-1:0]  	data_o,			// Senyal de debug de datos
  output logic [INDEX_SIZE-1:0]	regId_o         // Senyal de debug de id registro escrito
);

  // Senyales internas de interconexion
  logic                  we_ctrl;   
  logic                  fin_ctrl;  
  logic [INDEX_SIZE-1:0] A_ctrl, B_ctrl;
  logic [INDEX_SIZE-1:0] id_ctrl;
  logic [WIDTH-1:0]      regA, regB, suma;

  controlador #(
    .WIDTH  (WIDTH),
    .NUMREG (NUMREG)
  ) u_controlador (
    .clk_i    (clk_i),
    .rstn_i   (rstn_i),
    .inicio_i (inicio_i),
    .fin_o    (fin_ctrl),
    .we_o     (we_ctrl),
    .A_o      (A_ctrl),     
    .B_o      (B_ctrl),      
    .id_o     (id_ctrl)      
  );

  bancoRegistros #(
    .WIDTH (WIDTH),
    .NUM   (NUMREG)
  ) u_banco (
    .clk_i  (clk_i),
    .rstn_i (rstn_i),
    .A_i    (A_ctrl),
    .B_i    (B_ctrl),
    .we_i   (we_ctrl),
    .dato_i (suma),         
    .wid_i  (id_ctrl),
    .RegA_o (regA),
    .RegB_o (regB)
  );

  sumador #(
    .WIDTH (WIDTH)
  ) u_sumador (
    .x_i (regA),
    .y_i (regB),
    .s_o (suma)
  );

  // Salidas de protocolo y de debug
  assign fin_o   = fin_ctrl;
  assign data_o  = suma;      
  assign regId_o = id_ctrl;

endmodule
