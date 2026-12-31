set ::env(STEP_ID) Magic.StreamOut
set ::env(TECH_LEF) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lef/sg13cmos5l_tech.lef
set ::env(MACRO_LEFS) ""
set ::env(PAD_CELL_LIBRARY) sg13cmos5l_io
set ::env(VDD_PIN) VPWR
set ::env(GND_PIN) VGND
set ::env(TECH_LEFS) "\"*\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lef/sg13cmos5l_tech.lef"
set ::env(PRIMARY_GDSII_STREAMOUT_TOOL) klayout
set ::env(DEFAULT_CORNER) nom_typ_1p50V_25C
set ::env(STA_CORNERS) "nom_fast_1p32V_m40C nom_fast_1p65V_m40C nom_slow_1p08V_125C nom_slow_1p35V_125C nom_typ_1p20V_25C nom_typ_1p50V_25C"
set ::env(RT_MIN_LAYER) Metal2
set ::env(RT_MAX_LAYER) Metal4
set ::env(SCL_GROUND_PINS) VSS
set ::env(SCL_POWER_PINS) VDD
set ::env(TRISTATE_CELLS) "\"sg13cmos5l_ebufn_*\" \"sg13cmos5l_einvn_*\""
set ::env(FILL_CELLS) "sg13cmos5l_fill_1 sg13cmos5l_fill_2"
set ::env(DECAP_CELLS) "\"sg13cmos5l_decap_*\""
set ::env(CELL_LIBS) "\"*_fast_1p32V_m40C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_fast_1p32V_m40C.lib.gz \"*_fast_1p65V_m40C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_fast_1p65V_m40C.lib.gz \"*_slow_1p08V_125C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_slow_1p08V_125C.lib.gz \"*_slow_1p35V_125C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_slow_1p35V_125C.lib.gz \"*_typ_1p20V_25C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_typ_1p20V_25C.lib.gz \"*_typ_1p50V_25C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lib/sg13cmos5l_stdcell_typ_1p50V_25C.lib.gz"
set ::env(CELL_LEFS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/lef/sg13cmos5l_stdcell.lef
set ::env(CELL_GDS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/gds/sg13cmos5l_stdcell.gds
set ::env(CELL_VERILOG_MODELS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/verilog/sg13cmos5l_stdcell.v
set ::env(CELL_SPICE_MODELS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/spice/sg13cmos5l_stdcell.spice
set ::env(CELL_CDLS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_stdcell/cdl/sg13cmos5l_stdcell.cdl
set ::env(SYNTH_EXCLUDED_CELL_FILE) /foss/pdks/ihp-sg13cmos5l/libs.tech/librelane/sg13cmos5l_stdcell/synth_exclude.cells
set ::env(PNR_EXCLUDED_CELL_FILE) /foss/pdks/ihp-sg13cmos5l/libs.tech/librelane/sg13cmos5l_stdcell/pnr_exclude.cells
set ::env(OUTPUT_CAP_LOAD) 6.0
set ::env(MAX_FANOUT_CONSTRAINT) 10
set ::env(CLOCK_UNCERTAINTY_CONSTRAINT) 0.25
set ::env(CLOCK_TRANSITION_CONSTRAINT) 0.15
set ::env(TIME_DERATING_CONSTRAINT) 5.0
set ::env(IO_DELAY_CONSTRAINT) 20.0
set ::env(SYNTH_DRIVING_CELL) sg13cmos5l_buf_4/X
set ::env(SYNTH_TIEHI_CELL) sg13cmos5l_tiehi/L_HI
set ::env(SYNTH_TIELO_CELL) sg13cmos5l_tielo/L_LO
set ::env(SYNTH_BUFFER_CELL) sg13cmos5l_buf_1/A/X
set ::env(PLACE_SITE) CoreSite
set ::env(CELL_PAD_EXCLUDE) "\"sg13cmos5l_fill_*\" \"sg13cmos5l_decap_*\""
set ::env(DIODE_CELL) sg13cmos5l_antennanp/A
set ::env(DESIGN_NAME) eight_bit_counter
set ::env(CLOCK_PERIOD) 20.0
set ::env(CLOCK_PORT) clk
set ::env(CLOCK_NET) clk
set ::env(VDD_NETS) VDD
set ::env(GND_NETS) VSS
set ::env(DIE_AREA) "0.0 0.0 200.0 100.0"
set ::env(FALLBACK_SDC) /usr/local/lib/python3.12/dist-packages/librelane/scripts/base.sdc
set ::env(PAD_LIBS) "\"*_typ_1p20V_25C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_typ_1p2V_3p3V_25C.lib.gz \"*_fast_1p32V_m40C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_fast_1p32V_3p6V_m40C.lib.gz \"*_slow_1p08V_125C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_slow_1p08V_3p0V_125C.lib.gz \"*_fast_1p65V_m40C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_fast_1p65V_3p6V_m40C.lib.gz \"*_slow_1p35V_125C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_slow_1p35V_3p0V_125C.lib.gz \"*_typ_1p50V_25C\" /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lib/sg13cmos5l_io_typ_1p5V_3p3V_25C.lib.gz"
set ::env(PAD_LEFS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/lef/sg13cmos5l_io.lef
set ::env(PAD_GDS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/gds/sg13cmos5l_io.gds
set ::env(PAD_VERILOG_MODELS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/verilog/sg13cmos5l_io.v
set ::env(PAD_SPICE_MODELS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/spice/sg13cmos5l_io.spice
set ::env(PAD_CDLS) /foss/pdks/ihp-sg13cmos5l/libs.ref/sg13cmos5l_io/cdl/sg13cmos5l_io.cdl
set ::env(PAD_CORNER) sg13cmos5l_Corner
set ::env(PAD_FILLERS) "sg13cmos5l_Filler10000 sg13cmos5l_Filler4000 sg13cmos5l_Filler2000 sg13cmos5l_Filler1000 sg13cmos5l_Filler400 sg13cmos5l_Filler200"
set ::env(PAD_SITE_NAME) sg13cmos5l_ioSite
set ::env(PAD_CORNER_SITE_NAME) sg13cmos5l_cornerSite
set ::env(PAD_BONDPAD_NAME) bondpad_70x70
set ::env(PAD_BONDPAD_WIDTH) 70.0
set ::env(PAD_BONDPAD_HEIGHT) 70.0
set ::env(PAD_BONDPAD_OFFSETS) "\"sg13cmos5l_IOPad*\" \"5.0 -70.0\""
set ::env(PAD_EDGE_SPACING) 140.0
set ::env(PAD_ROTATION_HORIZONTAL) R0
set ::env(PAD_ROTATION_VERTICAL) R0
set ::env(PAD_ROTATION_CORNER) R0
set ::env(MAGIC_DEF_LABELS) 0
set ::env(MAGIC_GDS_POLYGON_SUBCELLS) 0
set ::env(MAGIC_GDS_MERGE) 1
set ::env(MAGIC_DEF_NO_BLOCKAGES) 1
set ::env(MAGIC_INCLUDE_GDS_POINTERS) 0
set ::env(MAGICRC) /foss/pdks/ihp-sg13cmos5l/libs.tech/magic/ihp-sg13cmos5l.magicrc
set ::env(MAGIC_TECH) /foss/pdks/ihp-sg13cmos5l/libs.tech/magic/ihp-sg13cmos5l.tech
set ::env(MAGIC_PDK_SETUP) /foss/pdks/ihp-sg13cmos5l/libs.tech/magic/ihp-sg13cmos5l.tcl
set ::env(CELL_MAGS) ""
set ::env(CELL_MAGLEFS) ""
set ::env(MAGIC_CAPTURE_ERRORS) 1
set ::env(MAGIC_ZEROIZE_ORIGIN) 0
set ::env(STREAMOUT_ISOLATE_SUBSTRATE) 0
set ::env(MAGIC_DISABLE_CIF_INFO) 1
set ::env(MAGIC_MACRO_STD_CELL_SOURCE) macro
set ::env(CURRENT_DEF) /foss/designs/rtl2gds-flow-template/flow/librelane/runs/RUN_2026-12-31_13-35-53/53-odb-cellfrequencytables/eight_bit_counter.def
set ::env(SAVE_GDS) /foss/designs/rtl2gds-flow-template/flow/librelane/runs/RUN_2026-12-31_13-35-53/57-magic-streamout/eight_bit_counter.gds
set ::env(SAVE_MAG_GDS) /foss/designs/rtl2gds-flow-template/flow/librelane/runs/RUN_2026-12-31_13-35-53/57-magic-streamout/eight_bit_counter.magic.gds
set ::env(SAVE_MAG) /foss/designs/rtl2gds-flow-template/flow/librelane/runs/RUN_2026-12-31_13-35-53/57-magic-streamout/eight_bit_counter.mag
set ::env(MACRO_GDS_FILES) ""
set ::env(MAGTYPE) mag
