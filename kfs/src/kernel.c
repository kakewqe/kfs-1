#include <stdint.h>
#include <stdarg.h>
#include "../include/gdt.h"
#include "../include/debug.h"
#include "../include/idt.h"

int	kernel_main(t_regs reg)
{
	terminal_initialize();
	/* Set up and load the Global Descriptor Table at 0x00000800 */
	init_gdt();
	idt_init();
	printk("42\n");
	return (0);
}
