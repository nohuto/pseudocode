/*
 * XREFs of WPP_RECORDER_SF_DqL @ 0x1C0003CF0
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003D98 (PciPowerDownDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DqL @ 0x1C0003CF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003CF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003CF0: mov     [rsp+arg_0], rbx
 * 00000001C0003CF5: mov     [rsp+arg_8], rbp
 * 00000001C0003CFA: push    rdi
 * 00000001C0003CFB: sub     rsp, 60h
 * 00000001C0003CFF: mov     rbx, rcx
 * 00000001C0003D02: mov     edi, 4
 * 00000001C0003D07: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003D0E: lea     ebp, [rdi+12h]
 * 00000001C0003D11: mov     eax, [rcx+2Ch]
 * 00000001C0003D14: test    al, 20h
 * 00000001C0003D16: jnz     loc_1C0013840
 * 00000001C0003D1C: and     [rsp+68h+var_10], 0
 * 00000001C0003D22: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003D2A: mov     [rsp+68h+var_18], rdi
 * 00000001C0003D2F: lea     r9, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C0003D36: mov     [rsp+68h+var_20], rax
 * 00000001C0003D3B: mov     r8d, 6
 * 00000001C0003D41: mov     [rsp+68h+var_28], 8
 * 00000001C0003D4A: lea     rax, [rsp+68h+arg_30]
 * 00000001C0003D52: mov     [rsp+68h+var_30], rax
 * 00000001C0003D57: mov     edx, edi
 * 00000001C0003D59: lea     rax, [rsp+68h+arg_28]
 * 00000001C0003D61: mov     [rsp+68h+var_38], rdi
 * 00000001C0003D66: mov     [rsp+68h+var_40], rax
 * 00000001C0003D6B: mov     rcx, rbx
 * 00000001C0003D6E: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0003D73: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003D7A: nop     dword ptr [rax+rax+00h]
 * 00000001C0003D7F: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0003D84: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0003D89: add     rsp, 60h
 * 00000001C0003D8D: pop     rdi
 * 00000001C0003D8E: retn
 * 00000001C0013840: cmp     [rcx+29h], dil
 * 00000001C0013844: jb      loc_1C0003D1C
 * 00000001C001384A: and     [rsp+68h+var_18], 0
 * 00000001C0013850: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0013858: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001385F: lea     r8, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C0013866: mov     rcx, [rcx+18h]
 * 00000001C001386A: mov     [rsp+68h+var_20], rdi
 * 00000001C001386F: mov     [rsp+68h+var_28], rdx
 * 00000001C0013874: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001387C: mov     [rsp+68h+var_30], 8
 * 00000001C0013885: mov     [rsp+68h+var_38], rdx
 * 00000001C001388A: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013892: mov     [rsp+68h+var_40], rdi
 * 00000001C0013897: mov     [rsp+68h+var_48], rdx
 * 00000001C001389C: mov     edx, 2Bh ; '+'
 * 00000001C00138A1: movzx   r9d, bp
 * 00000001C00138A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00138AB: nop
 * 00000001C00138AC: jmp     loc_1C0003D1C
 */
