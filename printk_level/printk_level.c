#include <linux/init.h>
#include <linux/kernel.h>
#include <linux/module.h>

MODULE_LICENSE("Dual MIT/GPL");

static int __init printk_loglvl_init(void)
{

    pr_emerg("Helllo World @ log-level KERN_EMERG [0]\n");
    pr_alert("Helllo World @ log-level KERN_ALERT [1]\n");
    pr_crit("Helllo World @ log-level KERN_CRIT [2]\n");
    pr_err("Helllo World @ log-level KERN_ERR [3]\n");
    pr_warn("Helllo World @ log-level KERN_WARN [4]\n");
    pr_notice("Helllo World @ log-level KERN_NOTICE [5]\n");
    pr_info("Helllo World @ log-level KERN_INFO [6]\n");
    pr_debug("Helllo World @ log-level KERN_DEBUG [7]\n");
    pr_devel("Helllo World via the pr_devel() macro" 
            "eff @KERN_DEBUG [7]\n");
    return 0;
}

static void __exit printk_loglvl_exit(void)
{
    pr_info("Goodbye, World - 0 log level KERN_INFO\n");
}

module_init(printk_loglvl_init);
module_exit(printk_loglvl_exit);
