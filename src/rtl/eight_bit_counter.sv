`timescale 1ns/1ps
module eight_bit_counter (
    input  logic clk,
    input  logic rst_n,
    output logic [7:0] led
);

    logic [7:0] counter;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n)
            counter <= 8'd0;
        else
            counter <= counter + 8'd1;
    end

    assign led = counter[7:0];

endmodule
