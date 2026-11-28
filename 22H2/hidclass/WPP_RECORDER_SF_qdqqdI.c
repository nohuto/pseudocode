/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0009FB0
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0009D40 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0009FB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009FB0: mov     [rsp+arg_0], rbx
 * 00000001C0009FB5: push    rsi
 * 00000001C0009FB6: sub     rsp, 90h
 * 00000001C0009FBD: mov     rbx, rcx
 * 00000001C0009FC0: mov     esi, 0Bh
 * 00000001C0009FC5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009FCC: mov     eax, [rcx+2Ch]
 * 00000001C0009FCF: test    al, 20h
 * 00000001C0009FD1: jnz     loc_1C00156D0
 * 00000001C0009FD7: mov     [rsp+98h+var_10], 0
 * 00000001C0009FE3: lea     rax, [rsp+98h+arg_50]
 * 00000001C0009FEB: mov     [rsp+98h+var_18], 8
 * 00000001C0009FF7: lea     r9, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C0009FFE: mov     [rsp+98h+var_20], rax
 * 00000001C000A003: mov     edx, 4
 * 00000001C000A008: mov     [rsp+98h+var_28], 4
 * 00000001C000A011: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A019: mov     [rsp+98h+var_30], rax
 * 00000001C000A01E: mov     rcx, rbx
 * 00000001C000A021: mov     [rsp+98h+var_38], 8
 * 00000001C000A02A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A032: mov     [rsp+98h+var_40], rax
 * 00000001C000A037: lea     r8d, [rdx+2]
 * 00000001C000A03B: mov     [rsp+98h+var_48], 8
 * 00000001C000A044: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A04C: mov     [rsp+98h+var_50], rax
 * 00000001C000A051: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A059: mov     [rsp+98h+var_58], 4
 * 00000001C000A062: mov     [rsp+98h+var_60], rax
 * 00000001C000A067: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A06F: mov     [rsp+98h+var_68], 8
 * 00000001C000A078: mov     [rsp+98h+var_70], rax
 * 00000001C000A07D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A082: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A089: nop     dword ptr [rax+rax+00h]
 * 00000001C000A08E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A096: add     rsp, 90h
 * 00000001C000A09D: pop     rsi
 * 00000001C000A09E: retn
 * 00000001C00156D0: cmp     byte ptr [rcx+29h], 4
 * 00000001C00156D4: jb      loc_1C0009FD7
 * 00000001C00156DA: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00156E1: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00156E9: mov     rcx, [rcx+18h]
 * 00000001C00156ED: lea     r8, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C00156F4: mov     [rsp+98h+var_18], 0
 * 00000001C0015700: mov     [rsp+98h+var_20], 8
 * 00000001C0015709: mov     [rsp+98h+var_28], rdx
 * 00000001C001570E: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0015716: mov     [rsp+98h+var_30], 4
 * 00000001C001571F: mov     [rsp+98h+var_38], rdx
 * 00000001C0015724: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001572C: mov     [rsp+98h+var_40], 8
 * 00000001C0015735: mov     [rsp+98h+var_48], rdx
 * 00000001C001573A: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015742: mov     [rsp+98h+var_50], 8
 * 00000001C001574B: mov     [rsp+98h+var_58], rdx
 * 00000001C0015750: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0015758: mov     [rsp+98h+var_60], 4
 * 00000001C0015761: mov     [rsp+98h+var_68], rdx
 * 00000001C0015766: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001576E: mov     [rsp+98h+var_70], 8
 * 00000001C0015777: mov     [rsp+98h+var_78], rdx
 * 00000001C001577C: mov     edx, 2Bh ; '+'
 * 00000001C0015781: movzx   r9d, si
 * 00000001C0015785: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001578B: nop
 * 00000001C001578C: jmp     loc_1C0009FD7
 */
