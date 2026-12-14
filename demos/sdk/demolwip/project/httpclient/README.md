# lwIP HTTP Client DEMO

In this demo, the HTTP client running on MCU connects to the HTTP server "httpbin.org", port number 80, on the mikroSDK network layer with the lwIP TCP/IP stack. The client sends a POST request with the header User-Agent: "mikroSDK" and Content-Type: "text/plain", the parameters param1 and param2 with the values "value1" and "value2", and the plain text body "Hello World!". The response from the HTTP server, echoing back the sent data in JSON format, is written over UART/Application output. The request is repeated every 30 seconds.

- **Authors**     : [MikroE](https://github.com/MikroElektronika)
- **Version**     : 3.0.0
- **Date**        : ${COPYRIGHT_YEAR}.

## Hardware Support

- Connect Ethernet cable to ETH connector on the right side of the board.
- Connect USB-C cable to USB-UART connector on the left side of the board.

![image](https://download.mikroe.com/images/click_for_ide/board-uni-ds-v8-eth.png)

## Software Support

We provide demo code for testing HTTP client functionality.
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
17. On UART/Application output you can observe the process of resolving the server name, sending the POST request to, and receiving the response from the HTTP server.

The network needs a DHCP server. Run the demo in normal Run mode: debugger latency can make TCP connections time out.

---
