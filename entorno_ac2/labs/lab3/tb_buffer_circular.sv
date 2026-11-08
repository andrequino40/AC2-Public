module tb_buffer_circular;

  parameter WIDTH = 32;
  parameter NUMREG = 16;
  parameter INDEX_SIZE = $clog2(NUMREG);
  // Signal declaration
  logic clk, rstn;
  // TODO: ...
  logic insercion, delecion, vacia, llena;
  logic [WIDTH-1:0] dato_esc, dato_lec;

/*   initial begin
    // Initial state of the signals
    // TODO: ...
  end */

  // Instance of the full_adder under test
  BufferCircular #(
    .WIDTH(WIDTH),
    .NUM(NUMREG)
  ) buffer (
    .clk_i(clk), 			// Senyal de reloj
    .rstn_i(rstn), 		// Senyal negada de reset
    .insercion_i(insercion), 	// Senyal de insercion
    .dato_i(dato_esc), 		// Dato a insertar
    .delecion_i(delecion), 	// Senyal de delecion
    .dato_o(dato_lec), 		// Dato leido
    .vacia_o(vacia), 		// Senyal de cola vacıa
    .llena_o(llena) 		// Senyal de cola llena
  );
  // -------------------------------------
  // Clock and reset tasks
  // -------------------------------------
  task tick_clk();
    clk = '1; #500; clk = '0; #500;
  endtask

  task rstn_low();
    rstn = '0; clk = '1; #500; rstn = '1; clk = '0; #500;
  endtask

  // -------------------------------------
  // Pop and push tasks
  // -------------------------------------
  // push data into the buffer
  task push_elem(
    logic [WIDTH-1:0] push_data
  );
    // TODO: ...
  endtask

  // pop data from the buffer
  task pop_elem();
    // TODO: ...
  endtask

  // push and pop at the same cycle from the buffer
  task push_pop_elem(
    logic [WIDTH-1:0] push_data
  );
    // TODO: ...
  endtask

  // -------------------------------------
  // Assertions
  // -------------------------------------
  // assert the buffer is empty
  task assert_empty();
    // TODO: ...
  endtask

  // assert the buffer is full
  task assert_full();
    //TODO: ...
  endtask

  // assert the buffer is not full
  task assert_not_full();
    //TODO: ...
  endtask

  // assert the buffer is not empty
  task assert_not_empty();
    //TODO: ...
  endtask

  // assert the output data is the expected one
  task assert_data(
    logic [WIDTH-1:0] expected_data
  );
    //TODO: ...
  endtask

  // -------------------------------------
  // Tests
  // -------------------------------------
  // Basic test
  task basic_functional_testing();
    $display(" ------------------------------------------------");
    $display(" Basic test ");
    $display(" ------------------------------------------------");

    // TODO: ...
    
  endtask

  // Tests for corner cases

  // TODO: ...

  // Main execution flow of the testbench
  initial begin 
    // wavefrom generation
    $dumpfile("waveform_buffer_circular.vcd");
    $dumpvars();

    // Basic functionality testing 
    basic_functional_testing();
    
    // Corner cases testing
    // TODO: ...
    
    $finish();
  end
                 
endmodule
