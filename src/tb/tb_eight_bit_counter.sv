`timescale 1ns/1ps

module tb_eight_bit_counter;

    logic       clk;
    logic       rst_n;
    logic [7:0] led;

    // DUT instantiation
    eight_bit_counter dut (
        .clk   (clk),
        .rst_n (rst_n),
        .led   (led)
    );

    // Clock generation: 10 ns period
    initial clk = 1'b0;
    always #5 clk = ~clk;

    // Test sequence
    initial begin
        // Waveform generation
        $dumpfile("build/sim/eight_bit_counter.fst");
        $dumpvars(0, tb_eight_bit_counter);

        // Initialize and assert active-low reset
        rst_n = 1'b0;

        // Verify reset
        @(negedge clk);
        #1;
        if (led !== 8'd0)
            $fatal(1, "FAIL: Counter did not reset");

        // Release reset
        rst_n = 1'b1;

        // Check count = 127
        repeat (127) @(posedge clk);
        #1;
        if (led !== 8'd127)
            $fatal(1, "FAIL: Expected 127, got %0d", led);

        // Check count = 128 (MSB becomes HIGH)
        @(posedge clk);
        #1;
        if (led !== 8'd128)
            $fatal(1, "FAIL: Expected 128, got %0d", led);

        // Check counter rollover: 128 + 128 = 256 -> 0
        repeat (128) @(posedge clk);
        #1;
        if (led !== 8'd0)
            $fatal(1, "FAIL: Expected rollover to 0, got %0d", led);

        $display("[SIM] RTL simulation successful");

        $finish;
    end

endmodule

