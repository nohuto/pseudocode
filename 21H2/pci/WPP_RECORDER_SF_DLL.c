/*
 * XREFs of WPP_RECORDER_SF_DLL @ 0x1C0002F4C
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C001A254 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DLL @ 0x1C0002F4C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002F4C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002F4C: mov     [rsp+arg_0], rbx
 * 00000001C0002F51: mov     [rsp+arg_8], rsi
 * 00000001C0002F56: push    rdi
 * 00000001C0002F57: sub     rsp, 60h
 * 00000001C0002F5B: mov     rdi, rcx
 * 00000001C0002F5E: movzx   ebx, r9w
 * 00000001C0002F62: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002F69: mov     esi, 4
 * 00000001C0002F6E: mov     eax, [rcx+2Ch]
 * 00000001C0002F71: test    al, 10h
 * 00000001C0002F73: jnz     loc_1C00134C0
 * 00000001C0002F79: and     [rsp+68h+var_10], 0
 * 00000001C0002F7F: lea     rax, [rsp+68h+arg_38]
 * 00000001C0002F87: mov     [rsp+68h+var_18], rsi
 * 00000001C0002F8C: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C0002F93: mov     [rsp+68h+var_20], rax
 * 00000001C0002F98: mov     r8d, 5
 * 00000001C0002F9E: mov     [rsp+68h+var_28], rsi
 * 00000001C0002FA3: lea     rax, [rsp+68h+arg_30]
 * 00000001C0002FAB: mov     [rsp+68h+var_30], rax
 * 00000001C0002FB0: mov     edx, esi
 * 00000001C0002FB2: lea     rax, [rsp+68h+arg_28]
 * 00000001C0002FBA: mov     [rsp+68h+var_38], rsi
 * 00000001C0002FBF: mov     [rsp+68h+var_40], rax
 * 00000001C0002FC4: mov     rcx, rdi
 * 00000001C0002FC7: mov     word ptr [rsp+68h+var_48], bx
 * 00000001C0002FCC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002FD3: nop     dword ptr [rax+rax+00h]
 * 00000001C0002FD8: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0002FDD: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0002FE2: add     rsp, 60h
 * 00000001C0002FE6: pop     rdi
 * 00000001C0002FE7: retn
 * 00000001C00134C0: cmp     [rcx+29h], sil
 * 00000001C00134C4: jb      loc_1C0002F79
 * 00000001C00134CA: and     [rsp+68h+var_18], 0
 * 00000001C00134D0: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00134D8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00134DF: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C00134E6: mov     rcx, [rcx+18h]
 * 00000001C00134EA: mov     r9d, ebx
 * 00000001C00134ED: mov     [rsp+68h+var_20], rsi
 * 00000001C00134F2: mov     [rsp+68h+var_28], rdx
 * 00000001C00134F7: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00134FF: mov     [rsp+68h+var_30], rsi
 * 00000001C0013504: mov     [rsp+68h+var_38], rdx
 * 00000001C0013509: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013511: mov     [rsp+68h+var_40], rsi
 * 00000001C0013516: mov     [rsp+68h+var_48], rdx
 * 00000001C001351B: mov     edx, 2Bh ; '+'
 * 00000001C0013520: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013526: nop
 * 00000001C0013527: jmp     loc_1C0002F79
 */
