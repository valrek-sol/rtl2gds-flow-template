module eight_bit_counter (clk,
    rst_n,
    VDD,
    VSS,
    led);
 input clk;
 input rst_n;
 inout VDD;
 inout VSS;
 output [7:0] led;

 wire _00_;
 wire _01_;
 wire _02_;
 wire _03_;
 wire _04_;
 wire _05_;
 wire _06_;
 wire _07_;
 wire _08_;
 wire _09_;
 wire _10_;
 wire _11_;
 wire _12_;
 wire _13_;
 wire net2;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire net8;
 wire net9;
 wire net1;
 wire clknet_0_clk;
 wire clknet_1_0__leaf_clk;
 wire clknet_1_1__leaf_clk;

 sg13cmos5l_inv_1 _14_ (.VDD(VDD),
    .Y(_06_),
    .A(net2),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _15_ (.B(net3),
    .A(net2),
    .X(_07_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand3_1 _16_ (.B(net7),
    .C(_02_),
    .A(net6),
    .Y(_04_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _17_ (.Y(_12_),
    .A(net8),
    .B(_04_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand4_1 _18_ (.B(net7),
    .C(net8),
    .A(net6),
    .Y(_05_),
    .VDD(VDD),
    .VSS(VSS),
    .D(_02_));
 sg13cmos5l_xnor2_1 _19_ (.Y(_13_),
    .A(net9),
    .B(_05_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _20_ (.Y(_00_),
    .A(net2),
    .B(net3),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _21_ (.Y(_08_),
    .A(net4),
    .B(_00_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand3_1 _22_ (.B(net3),
    .C(net4),
    .A(net2),
    .Y(_01_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _23_ (.Y(_09_),
    .A(net5),
    .B(_01_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_and4_2 _24_ (.A(net2),
    .B(net3),
    .C(net4),
    .D(net5),
    .X(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _25_ (.B(_02_),
    .A(net6),
    .X(_10_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _26_ (.Y(_03_),
    .A(net6),
    .B(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _27_ (.Y(_11_),
    .A(net7),
    .B(_03_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_dfrbpq_1 _28_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_06_),
    .Q(net2),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _29_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_07_),
    .Q(net3),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _30_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_08_),
    .Q(net4),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _31_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_09_),
    .Q(net5),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _32_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_10_),
    .Q(net6),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _33_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_11_),
    .Q(net7),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _34_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_12_),
    .Q(net8),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _35_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(_13_),
    .Q(net9),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_buf_16 clkbuf_0_clk (.X(clknet_0_clk),
    .A(clk),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_16 clkbuf_1_0__f_clk (.X(clknet_1_0__leaf_clk),
    .A(clknet_0_clk),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_16 clkbuf_1_1__f_clk (.X(clknet_1_1__leaf_clk),
    .A(clknet_0_clk),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 input1 (.A(rst_n),
    .X(net1),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output2 (.A(net2),
    .X(led[0]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output3 (.A(net3),
    .X(led[1]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output4 (.A(net4),
    .X(led[2]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output5 (.A(net5),
    .X(led[3]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output6 (.A(net6),
    .X(led[4]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output7 (.A(net7),
    .X(led[5]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output8 (.A(net8),
    .X(led[6]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_buf_1 output9 (.A(net9),
    .X(led[7]),
    .VDD(VDD),
    .VSS(VSS));
endmodule
