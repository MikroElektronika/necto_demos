# lwIP Echo Server DEMO

This example demonstrates echo server functionality on the mikroSDK network layer with the lwIP TCP/IP stack. Observe UART/Application output and wait until the IP address is obtained, signaling that the echo server running on the MCU is ready to be used. Connect to the server with Tera Term or any other terminal of your choice. Set Host: to either "echo-server-demo.local" (on networks with mDNS: macOS, Linux with Avahi, Windows 10+) or the IP address from UART/Application output, and use Port: "7". Write something into the terminal, and observe it being echoed back by the echo server. Several clients can be connected at the same time.

- **Authors**     : [MikroE](https://github.com/MikroElektronika)
- **Version**     : 3.0.0
- **Date**        : ${COPYRIGHT_YEAR}.

## Hardware Support

- Connect Ethernet cable to ETH connector on the right side of the board.
- Connect USB-C cable to USB-UART connector on the left side of the board.

![image](https://download.mikroe.com/images/click_for_ide/board-uni-ds-v8-eth.png)

## Software Support

We provide demo code for testing echo server functionality.
For example to work, proper clock setup is needed. To create a setup with the adequate clock scheme, follow these steps:

1. Click on Setups and select New.
2. Select GCC ARM or XC32 compiler and click on Advanced.
3. From Redirect standard output to: drop down menu, select UART, and then click Save.
4. Select Board you are using.
5. Select your MCU and click on Advanced.
6. Select Config scheme from drop down menu, it will have MCU_NAME_ETHERNET name.
7. If you dont see MCU_NAME_ETHERNET scheme for your MCU then ETHERNET module is not supported.
8. Click Save, then Next.
9. Select desired display, and choose programmer/debugger tool.
10. Click Finish.
11. Program the MCU.
12. In case of a setup with UART open Tools view (Ctrl + 7) and select UART Terminal. In case of setup with Application output, run debug and go straight to step 17.
13. Click on Options and change Port to the one you are using.
14. Furthemore, change Baud rate to 115200 bps.
15. Press Configure.
16. Click on Connect.
17. Wait until the IP address is written on UART/Application output, then connect to it with a Telnet terminal on TCP port 7 and send some text: it comes back from the board. Connecting, disconnecting and the Ethernet link state are written on UART/Application output.

The network needs a DHCP server. Run the demo in normal Run mode: debugger latency can make TCP connections time out.

---
