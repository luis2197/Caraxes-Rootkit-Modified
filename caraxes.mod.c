#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x5cb46e6d, "validate_usercopy_range" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0x17545440, "strstr" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x30eb81ed, "__dynamic_pr_debug" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x86d206f6, "__SCT__WARN_trap" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0xd272d446, "dump_stack" },
	{ 0x766337ea, "unregister_ftrace_function" },
	{ 0xa9aa8b0b, "ftrace_set_filter_ip" },
	{ 0x5723059f, "msleep_interruptible" },
	{ 0xb87f144c, "kthread_create_on_node" },
	{ 0x99d1f7b5, "wake_up_process" },
	{ 0xdfcd2996, "kthread_stop" },
	{ 0x88cd17e1, "call_usermodehelper" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xc3781560, "kmalloc_caches" },
	{ 0x5bff20d5, "__kmalloc_cache_noprof" },
	{ 0xee139a2f, "strncpy_from_user" },
	{ 0x9f71ad49, "filp_open" },
	{ 0x405cbc31, "filp_close" },
	{ 0xe3fb52ed, "kernel_read" },
	{ 0xed070921, "kernel_write" },
	{ 0xe5d4b549, "sock_create" },
	{ 0x2818b27d, "kernel_bind" },
	{ 0x9c08e522, "kernel_listen" },
	{ 0xa7dbdbf8, "kernel_connect" },
	{ 0x1b62e45c, "kernel_accept" },
	{ 0xfb3acc03, "kernel_sendmsg" },
	{ 0x12a068fb, "kernel_recvmsg" },
	{ 0x4f1e5fd0, "__list_del_entry_valid_or_report" },
	{ 0xdc352a3b, "__list_add_valid_or_report" },
	{ 0x53d8d3bf, "prepare_creds" },
	{ 0x5a3ac272, "commit_creds" },
	{ 0x7657c282, "const_current_task" },
	{ 0xc1fc1aae, "get_current_tty" },
	{ 0xff0106da, "refcount_warn_saturate" },
	{ 0x766337ea, "register_ftrace_function" },
	{ 0xe8213e80, "_printk" },
	{ 0xd272d446, "__fentry__" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0xb6377019, "register_kprobe" },
	{ 0x2de0a194, "unregister_kprobe" },
	{ 0xa3ed642b, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xd272d446,
	0xd272d446,
	0x90a48d82,
	0x5a844b26,
	0xd710adbf,
	0x5cb46e6d,
	0xa61fd7aa,
	0x092a35a2,
	0x17545440,
	0x9479a1e8,
	0x30eb81ed,
	0x092a35a2,
	0xcb8b6ec6,
	0x86d206f6,
	0xe54e0a6b,
	0xd272d446,
	0x766337ea,
	0xa9aa8b0b,
	0x5723059f,
	0xb87f144c,
	0x99d1f7b5,
	0xdfcd2996,
	0x88cd17e1,
	0xbd03ed67,
	0xc3781560,
	0x5bff20d5,
	0xee139a2f,
	0x9f71ad49,
	0x405cbc31,
	0xe3fb52ed,
	0xed070921,
	0xe5d4b549,
	0x2818b27d,
	0x9c08e522,
	0xa7dbdbf8,
	0x1b62e45c,
	0xfb3acc03,
	0x12a068fb,
	0x4f1e5fd0,
	0xdc352a3b,
	0x53d8d3bf,
	0x5a3ac272,
	0x7657c282,
	0xc1fc1aae,
	0xff0106da,
	0x766337ea,
	0xe8213e80,
	0xd272d446,
	0xbd03ed67,
	0xb6377019,
	0x2de0a194,
	0xa3ed642b,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"__x86_return_thunk\0"
	"__stack_chk_fail\0"
	"__ubsan_handle_out_of_bounds\0"
	"__x86_indirect_thunk_rax\0"
	"__kmalloc_noprof\0"
	"validate_usercopy_range\0"
	"__check_object_size\0"
	"_copy_from_user\0"
	"strstr\0"
	"strnlen\0"
	"__dynamic_pr_debug\0"
	"_copy_to_user\0"
	"kfree\0"
	"__SCT__WARN_trap\0"
	"__fortify_panic\0"
	"dump_stack\0"
	"unregister_ftrace_function\0"
	"ftrace_set_filter_ip\0"
	"msleep_interruptible\0"
	"kthread_create_on_node\0"
	"wake_up_process\0"
	"kthread_stop\0"
	"call_usermodehelper\0"
	"random_kmalloc_seed\0"
	"kmalloc_caches\0"
	"__kmalloc_cache_noprof\0"
	"strncpy_from_user\0"
	"filp_open\0"
	"filp_close\0"
	"kernel_read\0"
	"kernel_write\0"
	"sock_create\0"
	"kernel_bind\0"
	"kernel_listen\0"
	"kernel_connect\0"
	"kernel_accept\0"
	"kernel_sendmsg\0"
	"kernel_recvmsg\0"
	"__list_del_entry_valid_or_report\0"
	"__list_add_valid_or_report\0"
	"prepare_creds\0"
	"commit_creds\0"
	"const_current_task\0"
	"get_current_tty\0"
	"refcount_warn_saturate\0"
	"register_ftrace_function\0"
	"_printk\0"
	"__fentry__\0"
	"__ref_stack_chk_guard\0"
	"register_kprobe\0"
	"unregister_kprobe\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "C683CA57B80AB74C1DBD9CB");
