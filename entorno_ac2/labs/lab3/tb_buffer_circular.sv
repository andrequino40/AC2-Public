module tb_buffer_circular;

  parameter WIDTH = 32;
  parameter NUMREG = 16;
  parameter INDEX_SIZE = $clog2(NUMREG);
  localparam logic [WIDTH-1:0] UNOS = '1;
  localparam logic [WIDTH-1:0] ZEROS = '0;
  localparam logic [WIDTH-1:0] UNOINI = '1 << (WIDTH-1);
  // Signal declaration
  logic clk, rstn;
  logic insercion, delecion, vacia, llena;
  logic [WIDTH-1:0] dato_esc, dato_lec;
  integer i;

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
    dato_esc = push_data;
    insercion = '1;
    delecion = '0;
    tick_clk();
    insercion = '0;
    dato_esc = ZEROS;
  endtask

  // pop data from the buffer>
  task pop_elem();
    delecion = '1;
    insercion = '0;
    tick_clk();
    delecion = '0;
  endtask

  // push and pop at the same cycle from the buffer
  task push_pop_elem(
    logic [WIDTH-1:0] push_data
  );
    dato_esc = push_data;
    insercion = '1;
    delecion = '1;
    tick_clk();
    insercion = '0;
    delecion = '0;
  endtask

  // -------------------------------------
  // Assertions
  // -------------------------------------
  // assert the buffer is empty
  task assert_empty();
    assert(vacia)
    $display("(%0d) Cola vacia",$time);             
    else $error("ERROR!(%0d) Cola no vacia\n",$time);
  endtask

  // assert the buffer is full
  task assert_full();
    assert(llena)
    $display("(%0d) Cola llena",$time);             
    else $error("ERROR!(%0d) Cola no llena\n",$time);
  endtask

  // assert the buffer is not full
  task assert_not_full();
    assert(~llena)
    $display("(%0d) Cola no llena",$time);             
    else $error("ERROR!(%0d) Cola llena\n",$time);

  endtask

  // assert the buffer is not empty
  task assert_not_empty();
    assert(~vacia)
    $display("(%0d) Cola no vacia",$time);             
    else $error("ERROR!(%0d) Cola vacia\n",$time);

  endtask

  // assert the output data is the expected one
  task assert_data(
    logic [WIDTH-1:0] expected_data
  );
    assert(dato_lec === expected_data)
    $display("(%0d) Dato es el esperado: 0x%h ",$time, expected_data);             
    else $error("ERROR!(%0d) Dato no es el esperado. \n Leido: 0x%h, esperado 0x%h \n",$time, dato_lec, expected_data);
  endtask

  // -------------------------------------
  // Tests
  // -------------------------------------
  // Basic test
  task basic_functional_testing(
  );
    $display(" ------------------------------------------------");
    $display(" Basic test ");
    $display(" ------------------------------------------------");

    rstn_low();
    $display("Loop llena buffer: ");
    for (i = 1; i < NUMREG; ++i) begin
      $display("-Llena it %0d: ", i);
        push_elem(i);
        assert_not_empty();
        assert_not_full();
    end

    //Ultima iteración, mira lleno
    $display("-Llena it %0d: ", i);
    push_elem(i);
    assert_full();

    $display("Loop vacia buffer: ");
    for (i = 1; i < NUMREG; ++i) begin
      $display("-Vacia it %0d: ", i);
        assert_data(i);
        pop_elem();
        assert_not_empty();
        assert_not_full();
    end

    //Ultima iteración, mira vacio
    $display("-Vacia it %0d: ", i);
    assert_data(i);
    pop_elem();
    assert_empty();
    assert_data(ZEROS);

  endtask

  // Tests for corner cases

  // TODO:  Inserción y eliminación simultaneas, eliminar buffer vacio, escribir buffer lleno
  task corner_case_testing(); 

    $display(" ------------------------------------------------");
    $display(" Corner case test ");
    $display(" ------------------------------------------------");

    $display("Pop en buffer vacio");
    // No ocurre el pop, buffer en mismo estado
    rstn_low();
    assert_empty();
    pop_elem();
    assert_data(ZEROS);
    assert_empty();

    // TODO Push y pop despues de pop en buffer vacio"

    $display("Push en buffer lleno");
    // No ocurre el push, el dato de la cabeza es el que era originalmente en el primer push
    rstn_low();
    for (i = 1; i <= (NUMREG); ++i)
    begin
      push_elem(i);
    end
    assert_full();
    push_elem(UNOS);
    assert_data(1);
    // TODO Eliminar exactamente NUMREG elementos
    
    $display("Push y pop simultaneos buffer medio lleno");
    // Pop aceptado, push aceptado, la cabeza se actualiza a la posición del siguiente elemento (recien añadido)
    rstn_low();
    for (i = 1; i<= (NUMREG/2); ++i)
    begin
      push_elem(i);
    end
    push_pop_elem(i);
    assert_data(2);

    $display("Push y pop simultaneos buffer sin elementos");
    // Pop rechazado, push aceptado
    rstn_low();
    push_pop_elem(UNOS);
    assert_data(UNOS);
    assert_not_empty();
    // TODO: eliminar exactamente un elemento>


    $display("Push y pop simultaneos buffer lleno");
    rstn_low();

    //Omplim el buffer fins a la capacitat màxima (0 a NUMREG-1)
    for (int i = 1; i <= NUMREG; ++i) begin
      push_elem(i);
    end

    //Executem push_pop simultani quan està ple (Surt el 0, entra 0xAAAA_AAAA)
    push_pop_elem(UNOS);

    //Comprovem l'estat immediat després del push_pop
    assert_full();           // Ha de continuar ple (NUMREG elements)

    //Comprovem i extraiem els elements originals restants (de l'1 al 15)
    for (int i = 2; i <= NUMREG; ++i) begin
      assert_data(i);        // Verifiquem que la dada de la sortida és 'i'
      pop_elem();            // Extraiem l'element
    end

    //Verifiquem i extraiem l'últim element (el 0xAAAA_AAAA que va entrar al push_pop)
    assert_data(UNOS);
    pop_elem();

    //Ara sí, la cua ha de quedar completament buida
    assert_empty();


  endtask

  // Main execution flow of the testbench
  initial begin 
    // wavefrom generation
    $dumpfile("waveform_buffer_circular.vcd");
    $dumpvars();

    // Basic functionality testing 
    basic_functional_testing();
    
    // Corner cases testing
    corner_case_testing();
    
    $finish();
  end
                 
endmodule
