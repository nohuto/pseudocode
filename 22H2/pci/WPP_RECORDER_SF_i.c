/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0003604
 * Callers:
 *     PciBus_PoFxActive @ 0x1C0003310 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C0003570 (PciBus_PoFxIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0003604
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003604
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003604: mov     [rsp+arg_0], rbx
 * 00000001C0003609: push    rdi
 * 00000001C000360A: sub     rsp, 40h
 * 00000001C000360E: mov     rdi, rcx
 * 00000001C0003611: movzx   ebx, r9w
 * 00000001C0003615: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000361C: mov     eax, [rcx+2Ch]
 * 00000001C000361F: test    al, 10h
 * 00000001C0003621: jnz     loc_1C00127DC
 * 00000001C0003627: and     [rsp+48h+var_10], 0
 * 00000001C000362D: lea     rax, [rsp+48h+arg_28]
 * 00000001C0003632: mov     edx, 4
 * 00000001C0003637: mov     [rsp+48h+var_18], 8
 * 00000001C0003640: mov     [rsp+48h+var_20], rax
 * 00000001C0003645: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C000364C: mov     rcx, rdi
 * 00000001C000364F: mov     word ptr [rsp+48h+var_28], bx
 * 00000001C0003654: lea     r8d, [rdx+1]
 * 00000001C0003658: call    cs:__imp_WppAutoLogTrace
 * 00000001C000365F: nop     dword ptr [rax+rax+00h]
 * 00000001C0003664: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0003669: add     rsp, 40h
 * 00000001C000366D: pop     rdi
 * 00000001C000366E: retn
 * 00000001C00127DC: cmp     byte ptr [rcx+29h], 4
 * 00000001C00127E0: jb      loc_1C0003627
 * 00000001C00127E6: and     [rsp+48h+var_18], 0
 * 00000001C00127EC: lea     rdx, [rsp+48h+arg_28]
 * 00000001C00127F1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00127F8: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C00127FF: mov     rcx, [rcx+18h]
 * 00000001C0012803: mov     r9d, ebx
 * 00000001C0012806: mov     [rsp+48h+var_20], 8
 * 00000001C001280F: mov     [rsp+48h+var_28], rdx
 * 00000001C0012814: mov     edx, 2Bh ; '+'
 * 00000001C0012819: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001281F: nop
 * 00000001C0012820: jmp     loc_1C0003627
 */
