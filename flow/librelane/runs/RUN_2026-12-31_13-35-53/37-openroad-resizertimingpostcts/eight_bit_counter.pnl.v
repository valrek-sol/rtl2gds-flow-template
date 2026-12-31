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
 wire net10;
 wire net11;
 wire net12;
 wire net13;
 wire net14;
 wire net15;
 wire net16;
 wire net17;
 wire net18;
 wire net19;
 wire net20;
 wire net21;
 wire net22;

 sg13cmos5l_inv_1 _14_ (.VDD(VDD),
    .Y(_06_),
    .A(net20),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _15_ (.B(net21),
    .A(net20),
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
    .A(net14),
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
    .A(net12),
    .B(_05_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _20_ (.Y(_00_),
    .A(net2),
    .B(net3),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _21_ (.Y(_08_),
    .A(net18),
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
    .A(net10),
    .B(_01_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_and4_2 _24_ (.A(net20),
    .B(net21),
    .C(net18),
    .D(net10),
    .X(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _25_ (.B(_02_),
    .A(net22),
    .X(_10_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _26_ (.Y(_03_),
    .A(net6),
    .B(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _27_ (.Y(_11_),
    .A(net16),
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
    .D(net19),
    .Q(net4),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _31_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(net11),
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
    .D(net17),
    .Q(net7),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _34_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(net15),
    .Q(net8),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _35_ (.RESET_B(net1),
    .VSS(VSS),
    .VDD(VDD),
    .D(net13),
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
 sg13cmos5l_dlygate4sd3_1 hold10 (.A(net5),
    .VDD(VDD),
    .VSS(VSS),
    .X(net10));
 sg13cmos5l_dlygate4sd3_1 hold11 (.A(_09_),
    .VDD(VDD),
    .VSS(VSS),
    .X(net11));
 sg13cmos5l_dlygate4sd3_1 hold12 (.A(net9),
    .VDD(VDD),
    .VSS(VSS),
    .X(net12));
 sg13cmos5l_dlygate4sd3_1 hold13 (.A(_13_),
    .VDD(VDD),
    .VSS(VSS),
    .X(net13));
 sg13cmos5l_dlygate4sd3_1 hold14 (.A(net8),
    .VDD(VDD),
    .VSS(VSS),
    .X(net14));
 sg13cmos5l_dlygate4sd3_1 hold15 (.A(_12_),
    .VDD(VDD),
    .VSS(VSS),
    .X(net15));
 sg13cmos5l_dlygate4sd3_1 hold16 (.A(net7),
    .VDD(VDD),
    .VSS(VSS),
    .X(net16));
 sg13cmos5l_dlygate4sd3_1 hold17 (.A(_11_),
    .VDD(VDD),
    .VSS(VSS),
    .X(net17));
 sg13cmos5l_dlygate4sd3_1 hold18 (.A(net4),
    .VDD(VDD),
    .VSS(VSS),
    .X(net18));
 sg13cmos5l_dlygate4sd3_1 hold19 (.A(_08_),
    .VDD(VDD),
    .VSS(VSS),
    .X(net19));
 sg13cmos5l_dlygate4sd3_1 hold20 (.A(net2),
    .VDD(VDD),
    .VSS(VSS),
    .X(net20));
 sg13cmos5l_dlygate4sd3_1 hold21 (.A(net3),
    .VDD(VDD),
    .VSS(VSS),
    .X(net21));
 sg13cmos5l_dlygate4sd3_1 hold22 (.A(net6),
    .VDD(VDD),
    .VSS(VSS),
    .X(net22));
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
