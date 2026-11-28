/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C0002FF0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C0019374 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C0002FF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002FF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002FF0: mov     [rsp+arg_0], rbx
 * 00000001C0002FF5: mov     [rsp+arg_8], rsi
 * 00000001C0002FFA: push    rdi
 * 00000001C0002FFB: sub     rsp, 50h
 * 00000001C0002FFF: mov     rdi, rcx
 * 00000001C0003002: movzx   ebx, r9w
 * 00000001C0003006: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000300D: mov     esi, 4
 * 00000001C0003012: mov     eax, [rcx+2Ch]
 * 00000001C0003015: test    al, 10h
 * 00000001C0003017: jnz     loc_1C001266C
 * 00000001C000301D: and     [rsp+58h+var_10], 0
 * 00000001C0003023: lea     rax, [rsp+58h+arg_30]
 * 00000001C000302B: mov     [rsp+58h+var_18], rsi
 * 00000001C0003030: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C0003037: mov     [rsp+58h+var_20], rax
 * 00000001C000303C: mov     r8d, 5
 * 00000001C0003042: lea     rax, [rsp+58h+arg_28]
 * 00000001C000304A: mov     [rsp+58h+var_28], rsi
 * 00000001C000304F: mov     [rsp+58h+var_30], rax
 * 00000001C0003054: mov     edx, esi
 * 00000001C0003056: mov     rcx, rdi
 * 00000001C0003059: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000305E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003065: nop     dword ptr [rax+rax+00h]
 * 00000001C000306A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000306F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0003074: add     rsp, 50h
 * 00000001C0003078: pop     rdi
 * 00000001C0003079: retn
 * 00000001C001266C: cmp     [rcx+29h], sil
 * 00000001C0012670: jb      loc_1C000301D
 * 00000001C0012676: and     [rsp+58h+var_18], 0
 * 00000001C001267C: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0012684: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001268B: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C0012692: mov     rcx, [rcx+18h]
 * 00000001C0012696: mov     r9d, ebx
 * 00000001C0012699: mov     [rsp+58h+var_20], rsi
 * 00000001C001269E: mov     [rsp+58h+var_28], rdx
 * 00000001C00126A3: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00126AB: mov     [rsp+58h+var_30], rsi
 * 00000001C00126B0: mov     [rsp+58h+var_38], rdx
 * 00000001C00126B5: mov     edx, 2Bh ; '+'
 * 00000001C00126BA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00126C0: nop
 * 00000001C00126C1: jmp     loc_1C000301D
 */
