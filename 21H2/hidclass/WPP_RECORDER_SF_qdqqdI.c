/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0009E00
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0009B90 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0009E00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009E00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009E00: mov     [rsp+arg_0], rbx
 * 00000001C0009E05: push    rsi
 * 00000001C0009E06: sub     rsp, 90h
 * 00000001C0009E0D: mov     rbx, rcx
 * 00000001C0009E10: mov     esi, 0Bh
 * 00000001C0009E15: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009E1C: mov     eax, [rcx+2Ch]
 * 00000001C0009E1F: test    al, 20h
 * 00000001C0009E21: jnz     loc_1C00153D2
 * 00000001C0009E27: mov     [rsp+98h+var_10], 0
 * 00000001C0009E33: lea     rax, [rsp+98h+arg_50]
 * 00000001C0009E3B: mov     [rsp+98h+var_18], 8
 * 00000001C0009E47: lea     r9, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C0009E4E: mov     [rsp+98h+var_20], rax
 * 00000001C0009E53: mov     edx, 4
 * 00000001C0009E58: mov     [rsp+98h+var_28], 4
 * 00000001C0009E61: lea     rax, [rsp+98h+arg_48]
 * 00000001C0009E69: mov     [rsp+98h+var_30], rax
 * 00000001C0009E6E: mov     rcx, rbx
 * 00000001C0009E71: mov     [rsp+98h+var_38], 8
 * 00000001C0009E7A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0009E82: mov     [rsp+98h+var_40], rax
 * 00000001C0009E87: lea     r8d, [rdx+2]
 * 00000001C0009E8B: mov     [rsp+98h+var_48], 8
 * 00000001C0009E94: lea     rax, [rsp+98h+arg_38]
 * 00000001C0009E9C: mov     [rsp+98h+var_50], rax
 * 00000001C0009EA1: lea     rax, [rsp+98h+arg_30]
 * 00000001C0009EA9: mov     [rsp+98h+var_58], 4
 * 00000001C0009EB2: mov     [rsp+98h+var_60], rax
 * 00000001C0009EB7: lea     rax, [rsp+98h+arg_28]
 * 00000001C0009EBF: mov     [rsp+98h+var_68], 8
 * 00000001C0009EC8: mov     [rsp+98h+var_70], rax
 * 00000001C0009ECD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0009ED2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009ED9: nop     dword ptr [rax+rax+00h]
 * 00000001C0009EDE: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0009EE6: add     rsp, 90h
 * 00000001C0009EED: pop     rsi
 * 00000001C0009EEE: retn
 * 00000001C00153D2: cmp     byte ptr [rcx+29h], 4
 * 00000001C00153D6: jb      loc_1C0009E27
 * 00000001C00153DC: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00153E3: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00153EB: mov     rcx, [rcx+18h]
 * 00000001C00153EF: lea     r8, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C00153F6: mov     [rsp+98h+var_18], 0
 * 00000001C0015402: mov     [rsp+98h+var_20], 8
 * 00000001C001540B: mov     [rsp+98h+var_28], rdx
 * 00000001C0015410: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0015418: mov     [rsp+98h+var_30], 4
 * 00000001C0015421: mov     [rsp+98h+var_38], rdx
 * 00000001C0015426: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001542E: mov     [rsp+98h+var_40], 8
 * 00000001C0015437: mov     [rsp+98h+var_48], rdx
 * 00000001C001543C: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015444: mov     [rsp+98h+var_50], 8
 * 00000001C001544D: mov     [rsp+98h+var_58], rdx
 * 00000001C0015452: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001545A: mov     [rsp+98h+var_60], 4
 * 00000001C0015463: mov     [rsp+98h+var_68], rdx
 * 00000001C0015468: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015470: mov     [rsp+98h+var_70], 8
 * 00000001C0015479: mov     [rsp+98h+var_78], rdx
 * 00000001C001547E: mov     edx, 2Bh ; '+'
 * 00000001C0015483: movzx   r9d, si
 * 00000001C0015487: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001548D: nop
 * 00000001C001548E: jmp     loc_1C0009E27
 */
