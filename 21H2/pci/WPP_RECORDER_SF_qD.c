/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C000518C
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C000518C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000518C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000518C: mov     [rsp+arg_0], rbx
 * 00000001C0005191: push    rbp
 * 00000001C0005192: sub     rsp, 50h
 * 00000001C0005196: mov     rbx, rcx
 * 00000001C0005199: mov     ebp, 0Ch
 * 00000001C000519E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00051A5: mov     eax, [rcx+2Ch]
 * 00000001C00051A8: test    al, 2
 * 00000001C00051AA: jnz     loc_1C0013AC4
 * 00000001C00051B0: and     [rsp+58h+var_10], 0
 * 00000001C00051B6: lea     rax, [rsp+58h+arg_30]
 * 00000001C00051BE: mov     [rsp+58h+var_18], 4
 * 00000001C00051C7: lea     r9, WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids
 * 00000001C00051CE: mov     [rsp+58h+var_20], rax
 * 00000001C00051D3: mov     edx, 4
 * 00000001C00051D8: lea     rax, [rsp+58h+arg_28]
 * 00000001C00051E0: mov     [rsp+58h+var_28], 8
 * 00000001C00051E9: mov     [rsp+58h+var_30], rax
 * 00000001C00051EE: mov     rcx, rbx
 * 00000001C00051F1: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00051F6: lea     r8d, [rdx-2]
 * 00000001C00051FA: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005201: nop     dword ptr [rax+rax+00h]
 * 00000001C0005206: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000520B: add     rsp, 50h
 * 00000001C000520F: pop     rbp
 * 00000001C0005210: retn
 * 00000001C0013AC4: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013AC8: jb      loc_1C00051B0
 * 00000001C0013ACE: and     [rsp+58h+var_18], 0
 * 00000001C0013AD4: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0013ADC: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013AE3: lea     r8, WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids
 * 00000001C0013AEA: mov     rcx, [rcx+18h]
 * 00000001C0013AEE: mov     [rsp+58h+var_20], 4
 * 00000001C0013AF7: mov     [rsp+58h+var_28], rdx
 * 00000001C0013AFC: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0013B04: mov     [rsp+58h+var_30], 8
 * 00000001C0013B0D: mov     [rsp+58h+var_38], rdx
 * 00000001C0013B12: mov     edx, 2Bh ; '+'
 * 00000001C0013B17: movzx   r9d, bp
 * 00000001C0013B1B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013B21: nop
 * 00000001C0013B22: jmp     loc_1C00051B0
 */
