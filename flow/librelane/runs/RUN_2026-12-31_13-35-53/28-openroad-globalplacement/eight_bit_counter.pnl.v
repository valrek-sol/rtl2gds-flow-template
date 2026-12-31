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

 sg13cmos5l_inv_1 _14_ (.VDD(VDD),
    .Y(_06_),
    .A(led[0]),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _15_ (.B(led[1]),
    .A(led[0]),
    .X(_07_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand3_1 _16_ (.B(led[5]),
    .C(_02_),
    .A(led[4]),
    .Y(_04_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _17_ (.Y(_12_),
    .A(led[6]),
    .B(_04_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand4_1 _18_ (.B(led[5]),
    .C(led[6]),
    .A(led[4]),
    .Y(_05_),
    .VDD(VDD),
    .VSS(VSS),
    .D(_02_));
 sg13cmos5l_xnor2_1 _19_ (.Y(_13_),
    .A(led[7]),
    .B(_05_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _20_ (.Y(_00_),
    .A(led[0]),
    .B(led[1]),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _21_ (.Y(_08_),
    .A(led[2]),
    .B(_00_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand3_1 _22_ (.B(led[1]),
    .C(led[2]),
    .A(led[0]),
    .Y(_01_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _23_ (.Y(_09_),
    .A(led[3]),
    .B(_01_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_and4_2 _24_ (.A(led[0]),
    .B(led[1]),
    .C(led[2]),
    .D(led[3]),
    .X(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xor2_1 _25_ (.B(_02_),
    .A(led[4]),
    .X(_10_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_nand2_1 _26_ (.Y(_03_),
    .A(led[4]),
    .B(_02_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_xnor2_1 _27_ (.Y(_11_),
    .A(led[5]),
    .B(_03_),
    .VDD(VDD),
    .VSS(VSS));
 sg13cmos5l_dfrbpq_1 _28_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_06_),
    .Q(led[0]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _29_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_07_),
    .Q(led[1]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _30_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_08_),
    .Q(led[2]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _31_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_09_),
    .Q(led[3]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _32_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_10_),
    .Q(led[4]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _33_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_11_),
    .Q(led[5]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _34_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_12_),
    .Q(led[6]),
    .CLK(clk));
 sg13cmos5l_dfrbpq_1 _35_ (.RESET_B(rst_n),
    .VSS(VSS),
    .VDD(VDD),
    .D(_13_),
    .Q(led[7]),
    .CLK(clk));
endmodule
