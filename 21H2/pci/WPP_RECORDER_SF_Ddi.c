/*
 * XREFs of WPP_RECORDER_SF_Ddi @ 0x1C00036FC
 * Callers:
 *     PciBus_PoFxIdleState @ 0x1C0003680 (PciBus_PoFxIdleState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Ddi @ 0x1C00036FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00036FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00036FC: mov     [rsp+arg_0], rbx
 * 00000001C0003701: mov     [rsp+arg_8], rbp
 * 00000001C0003706: push    rdi
 * 00000001C0003707: sub     rsp, 60h
 * 00000001C000370B: mov     rbx, rcx
 * 00000001C000370E: mov     edi, 4
 * 00000001C0003713: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000371A: lea     ebp, [rdi+9]
 * 00000001C000371D: mov     eax, [rcx+2Ch]
 * 00000001C0003720: test    al, 10h
 * 00000001C0003722: jnz     loc_1C00136E6
 * 00000001C0003728: and     [rsp+68h+var_10], 0
 * 00000001C000372E: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003736: mov     [rsp+68h+var_18], 8
 * 00000001C000373F: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C0003746: mov     [rsp+68h+var_20], rax
 * 00000001C000374B: mov     r8d, 5
 * 00000001C0003751: mov     [rsp+68h+var_28], rdi
 * 00000001C0003756: lea     rax, [rsp+68h+arg_30]
 * 00000001C000375E: mov     [rsp+68h+var_30], rax
 * 00000001C0003763: mov     edx, edi
 * 00000001C0003765: lea     rax, [rsp+68h+arg_28]
 * 00000001C000376D: mov     [rsp+68h+var_38], rdi
 * 00000001C0003772: mov     [rsp+68h+var_40], rax
 * 00000001C0003777: mov     rcx, rbx
 * 00000001C000377A: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000377F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003786: nop     dword ptr [rax+rax+00h]
 * 00000001C000378B: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0003790: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0003795: add     rsp, 60h
 * 00000001C0003799: pop     rdi
 * 00000001C000379A: retn
 * 00000001C00136E6: cmp     [rcx+29h], dil
 * 00000001C00136EA: jb      loc_1C0003728
 * 00000001C00136F0: and     [rsp+68h+var_18], 0
 * 00000001C00136F6: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00136FE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013705: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001370C: mov     rcx, [rcx+18h]
 * 00000001C0013710: mov     [rsp+68h+var_20], 8
 * 00000001C0013719: mov     [rsp+68h+var_28], rdx
 * 00000001C001371E: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0013726: mov     [rsp+68h+var_30], rdi
 * 00000001C001372B: mov     [rsp+68h+var_38], rdx
 * 00000001C0013730: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013738: mov     [rsp+68h+var_40], rdi
 * 00000001C001373D: mov     [rsp+68h+var_48], rdx
 * 00000001C0013742: mov     edx, 2Bh ; '+'
 * 00000001C0013747: movzx   r9d, bp
 * 00000001C001374B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013751: nop
 * 00000001C0013752: jmp     loc_1C0003728
 */
