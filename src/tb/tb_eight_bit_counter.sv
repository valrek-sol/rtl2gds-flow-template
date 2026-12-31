module tb_eight_bit_counter;

    logic rst_n;
    logic clk;
    logic [7:0] led;

    eight_bit_counter dut (
        .clk   (clk),
        .rst_n (rst_n),
        .led   (led)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("build/sim/hello_world.fst");
        $dumpvars(0, tb_eight_bit_counter);

        #1 rst_n = 1'b0;

        repeat (2) @(negedge clk);
        rst_n = 1'b1;

        repeat (127) @(posedge clk);
        #1;

        if (led !== 1'b0)
            $fatal(1, "FAIL: LED should be LOW at count 127");

        @(posedge clk);
        #1;

        if (led !== 1'b1)
            $fatal(1, "FAIL: LED should be HIGH at count 128");

        repeat (128) @(posedge clk);
        #1;

        if (led !== 1'b0)
            $fatal(1, "FAIL: LED should be LOW after counter wraps");

        $display("PASS: Hello World RTL simulation successful");

        $finish;
    end

endmodule
