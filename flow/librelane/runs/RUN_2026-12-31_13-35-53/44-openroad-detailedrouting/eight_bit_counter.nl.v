module eight_bit_counter (clk,
    rst_n,
    led);
 input clk;
 input rst_n;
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

 sg13cmos5l_inv_1 _14_ (.Y(_06_),
    .A(net20));
 sg13cmos5l_xor2_1 _15_ (.B(net21),
    .A(net20),
    .X(_07_));
 sg13cmos5l_nand3_1 _16_ (.B(net7),
    .C(_02_),
    .A(net6),
    .Y(_04_));
 sg13cmos5l_xnor2_1 _17_ (.Y(_12_),
    .A(net14),
    .B(_04_));
 sg13cmos5l_nand4_1 _18_ (.B(net7),
    .C(net8),
    .A(net6),
    .Y(_05_),
    .D(_02_));
 sg13cmos5l_xnor2_1 _19_ (.Y(_13_),
    .A(net12),
    .B(_05_));
 sg13cmos5l_nand2_1 _20_ (.Y(_00_),
    .A(net2),
    .B(net3));
 sg13cmos5l_xnor2_1 _21_ (.Y(_08_),
    .A(net18),
    .B(_00_));
 sg13cmos5l_nand3_1 _22_ (.B(net3),
    .C(net4),
    .A(net2),
    .Y(_01_));
 sg13cmos5l_xnor2_1 _23_ (.Y(_09_),
    .A(net10),
    .B(_01_));
 sg13cmos5l_and4_2 _24_ (.A(net20),
    .B(net21),
    .C(net18),
    .D(net10),
    .X(_02_));
 sg13cmos5l_xor2_1 _25_ (.B(_02_),
    .A(net22),
    .X(_10_));
 sg13cmos5l_nand2_1 _26_ (.Y(_03_),
    .A(net6),
    .B(_02_));
 sg13cmos5l_xnor2_1 _27_ (.Y(_11_),
    .A(net16),
    .B(_03_));
 sg13cmos5l_dfrbpq_1 _28_ (.RESET_B(net1),
    .D(_06_),
    .Q(net2),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _29_ (.RESET_B(net1),
    .D(_07_),
    .Q(net3),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _30_ (.RESET_B(net1),
    .D(net19),
    .Q(net4),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _31_ (.RESET_B(net1),
    .D(net11),
    .Q(net5),
    .CLK(clknet_1_0__leaf_clk));
 sg13cmos5l_dfrbpq_1 _32_ (.RESET_B(net1),
    .D(_10_),
    .Q(net6),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _33_ (.RESET_B(net1),
    .D(net17),
    .Q(net7),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _34_ (.RESET_B(net1),
    .D(net15),
    .Q(net8),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_dfrbpq_1 _35_ (.RESET_B(net1),
    .D(net13),
    .Q(net9),
    .CLK(clknet_1_1__leaf_clk));
 sg13cmos5l_buf_16 clkbuf_0_clk (.X(clknet_0_clk),
    .A(clk));
 sg13cmos5l_buf_16 clkbuf_1_0__f_clk (.X(clknet_1_0__leaf_clk),
    .A(clknet_0_clk));
 sg13cmos5l_buf_16 clkbuf_1_1__f_clk (.X(clknet_1_1__leaf_clk),
    .A(clknet_0_clk));
 sg13cmos5l_dlygate4sd3_1 hold10 (.A(net5),
    .X(net10));
 sg13cmos5l_dlygate4sd3_1 hold11 (.A(_09_),
    .X(net11));
 sg13cmos5l_dlygate4sd3_1 hold12 (.A(net9),
    .X(net12));
 sg13cmos5l_dlygate4sd3_1 hold13 (.A(_13_),
    .X(net13));
 sg13cmos5l_dlygate4sd3_1 hold14 (.A(net8),
    .X(net14));
 sg13cmos5l_dlygate4sd3_1 hold15 (.A(_12_),
    .X(net15));
 sg13cmos5l_dlygate4sd3_1 hold16 (.A(net7),
    .X(net16));
 sg13cmos5l_dlygate4sd3_1 hold17 (.A(_11_),
    .X(net17));
 sg13cmos5l_dlygate4sd3_1 hold18 (.A(net4),
    .X(net18));
 sg13cmos5l_dlygate4sd3_1 hold19 (.A(_08_),
    .X(net19));
 sg13cmos5l_dlygate4sd3_1 hold20 (.A(net2),
    .X(net20));
 sg13cmos5l_dlygate4sd3_1 hold21 (.A(net3),
    .X(net21));
 sg13cmos5l_dlygate4sd3_1 hold22 (.A(net6),
    .X(net22));
 sg13cmos5l_buf_1 input1 (.A(rst_n),
    .X(net1));
 sg13cmos5l_buf_1 output2 (.A(net2),
    .X(led[0]));
 sg13cmos5l_buf_1 output3 (.A(net3),
    .X(led[1]));
 sg13cmos5l_buf_1 output4 (.A(net4),
    .X(led[2]));
 sg13cmos5l_buf_1 output5 (.A(net5),
    .X(led[3]));
 sg13cmos5l_buf_1 output6 (.A(net6),
    .X(led[4]));
 sg13cmos5l_buf_1 output7 (.A(net7),
    .X(led[5]));
 sg13cmos5l_buf_1 output8 (.A(net8),
    .X(led[6]));
 sg13cmos5l_buf_1 output9 (.A(net9),
    .X(led[7]));
endmodule
