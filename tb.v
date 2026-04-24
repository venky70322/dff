module tb;

reg clk;
reg rst;
reg d;
wire q;

dff dut(
    .clk(clk),
    .rst(rst),
    .d(d),
    .q(q)
);

initial begin
    clk = 0;
    forever #5 clk = ~clk;
end

initial begin
    rst = 1;
    d   = 0;

    $display("time clk rst d q");
    $monitor("%0t %b %b %b %b",$time,clk,rst,d,q);

    #10 rst = 0;
    #10 d = 1;
    #10 d = 0;
    #10 d = 1;
    #10 rst = 1;
    #10 rst = 0;
    #20 $finish;
end

endmodule
