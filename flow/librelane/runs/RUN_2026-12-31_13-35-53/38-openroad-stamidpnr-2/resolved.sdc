###############################################################################
# Created by write_sdc
# Thu Dec 31 13:36:00 2026
###############################################################################
current_design eight_bit_counter
###############################################################################
# Timing Constraints
###############################################################################
create_clock -name clk -period 20.0000 [get_ports {clk}]
set_clock_transition 0.1500 [get_clocks {clk}]
set_clock_uncertainty -setup 0.2500 clk
set_clock_uncertainty -hold 0.1000 clk
set_propagated_clock [get_clocks {clk}]
set_input_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {rst_n}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[0]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[1]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[2]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[3]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[4]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[5]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[6]}]
set_output_delay 4.0000 -clock [get_clocks {clk}] -add_delay [get_ports {led[7]}]
###############################################################################
# Environment
###############################################################################
set_load -pin_load 0.0060 [get_ports {led[7]}]
set_load -pin_load 0.0060 [get_ports {led[6]}]
set_load -pin_load 0.0060 [get_ports {led[5]}]
set_load -pin_load 0.0060 [get_ports {led[4]}]
set_load -pin_load 0.0060 [get_ports {led[3]}]
set_load -pin_load 0.0060 [get_ports {led[2]}]
set_load -pin_load 0.0060 [get_ports {led[1]}]
set_load -pin_load 0.0060 [get_ports {led[0]}]
set_driving_cell -lib_cell sg13cmos5l_buf_4 -pin {X} -input_transition_rise 0.0000 -input_transition_fall 0.0000 [get_ports {clk}]
set_driving_cell -lib_cell sg13cmos5l_buf_4 -pin {X} -input_transition_rise 0.0000 -input_transition_fall 0.0000 [get_ports {rst_n}]
set_timing_derate -early 0.9500
set_timing_derate -late 1.0500
###############################################################################
# Design Rules
###############################################################################
set_max_fanout 10.0000 [current_design]
