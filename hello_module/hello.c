/*
 * hello.c - A simple Hello World kernel module
 */

#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Your Name");
MODULE_DESCRIPTION("A simple Hello World kernel module");
MODULE_VERSION("1.0");

/*
 * hello_init - Module initialization function
 * 
 * This function is called when the module is loaded into the kernel.
 * It prints a message to the kernel log.
 */
static int __init hello_init(void)
{
    printk(KERN_INFO "Hello Module: Hello, World!\n");
    printk(KERN_INFO "Hello Module: Module loaded successfully\n");
    return 0;
}

/*
 * hello_exit - Module cleanup function
 * 
 * This function is called when the module is removed from the kernel.
 * It prints a goodbye message to the kernel log.
 */
static void __exit hello_exit(void)
{
    printk(KERN_INFO "Hello Module: Goodbye, World!\n");
    printk(KERN_INFO "Hello Module: Module unloaded successfully\n");
}

module_init(hello_init);
module_exit(hello_exit);
