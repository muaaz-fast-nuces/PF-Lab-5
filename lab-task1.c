#include <stdio.h>

int main() {
    int device_type, sympton_code;

    // Ask for device type input
    printf("Enter device type: \n1. Laptop\n2. Mobile\n3. Router\n");
    scanf("%d", &device_type);

    // Check for invalid device type input
    if (device_type > 3 || device_type < 1) {
        printf("Invalid input\n");
        return 0;
    }

    // Handle device types
    if (device_type == 1) {
        // Laptop symptoms
        printf("Enter symptom code: \n10. Won't turn on\n11. Overheating\n12. Slow Performance\n");
        scanf("%d", &sympton_code);

        if (sympton_code < 10 || sympton_code > 12) {
            printf("Invalid input\n");
            return 0;
        }

        else if (sympton_code == 10) {
            printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
        } else if (sympton_code == 11) {
            printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
        } else if (sympton_code == 12) {
            printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
        }

    } else if (device_type == 2) {
        // Mobile symptoms
        printf("Enter symptom code: \n20. Battery drains fast\n21. No Signal\n22. Touch Screen unresponsive\n");
        scanf("%d", &sympton_code);

        if (sympton_code < 20 || sympton_code > 22) {
            printf("Invalid input\n");
            return 0;
        }

        else if (sympton_code == 20) {
            printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.\n");
        } 
        else if (sympton_code == 21) {
            printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
        }
        else if (sympton_code == 22) {
            printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.\n");
        }

    } else {
        // Router symptoms
        printf("Enter symptom code: \n30. No Internet connection\n31. Wi-Fi signal weak\n32. Device can't connect\n");
        scanf("%d", &sympton_code);

        if (sympton_code < 30 || sympton_code > 32) {
            printf("Invalid input\n");
            return 0;
        }

        else if (sympton_code == 30) {
            printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.\n");
        }
        else if (sympton_code == 31) {
            printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.\n");
        }
        else if (sympton_code == 32) { 
            printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.\n");
        }
    }

    return 0;
}
