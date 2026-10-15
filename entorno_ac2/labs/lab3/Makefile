MODULE_BUFFER_CIRCULAR=buffer_circular
MODULE_CAMINO=camino_datos

.PHONY:build_buffer_circular
build: simulador_buffer_circular

.PHONY:build_camino
camino: simulador_camino

.PHONY: sim_buffer_circular
sim_buffer_circular: waveform_buffer_circular.vcd

.PHONY: sim_camino
sim_camino: waveform_camino.vcd

simulador_buffer_circular: $(MODULE_BUFFER_CIRCULAR).sv tb_$(MODULE_BUFFER_CIRCULAR).sv
	@echo
	@echo "### BUILDING SIM ###"
	verilator --timing --timescale-override 1ps/1ps --trace --assert --x-assign unique --x-initial unique --binary $(MODULE_BUFFER_CIRCULAR).sv tb_$(MODULE_BUFFER_CIRCULAR).sv  -o ../simulador_buffer_circular
	make -C obj_dir -f V$(MODULE_BUFFER_CIRCULAR).mk ../simulador_buffer_circular

simulador_camino: $(MODULE_CAMINO).sv banco_registros.sv sumador.sv controlador.sv tb_$(MODULE_CAMINO).sv
	@echo
	@echo "### BUILDING SIM ###"
	verilator --timing --timescale-override 1ps/1ps --trace --assert --x-assign unique --x-initial unique --binary banco_registros.sv sumador.sv controlador.sv $(MODULE_CAMINO).sv tb_$(MODULE_CAMINO).sv --top-module tb_$(MODULE_CAMINO)  -o ../simulador_camino
	make -C obj_dir -f Vtb_$(MODULE_CAMINO).mk ../simulador_camino

waveform_buffer_circular.vcd: ./simulador_buffer_circular
	@echo
	@echo "### SIMULATING ###"
	./simulador_buffer_circular

waveform_camino.vcd: ./simulador_camino
	@echo
	@echo "### SIMULATING ###"
	./simulador_camino

.PHONY: clean
clean:
	rm -rf ./obj_dir
	rm -rf ./simulador_buffer_circular
	rm -rf ./simulador_camino
	rm -rf ./*.vcd
