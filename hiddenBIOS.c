#include <sys/io.h>
#include <unistd.h>
#include <stdio.h>




// Decompiled c# of "bios-menu-tools V1.0.exe"
/*
private void button_ShowBiosMenu_Click(object sender, EventArgs e)
{
    Out32(114u, 32u);
    Delay(5);
    Out32(115u, 170u);
    MessageBox.Show("BIOS hidden menu is open, please restart!");
    ((Control)button_ShowBiosMenu).set_Text("The menu has been opened");
}


[DllImport("inpout32.dll")]
private static extern void Out32(uint PortAddress, uint Data);
*/


int main() {
    if(ioperm(114, 2, 1) == -1) {
        perror("ioperm");
        fprintf(stderr, "Error: This program must be run with root privileges (sudo).\n");
        return 1;
    }

    outb(32, 114);
    usleep(5 * 1000);
    outb(170, 115);

    printf("BIOS hidden menu is open, please restart!\n");
}
