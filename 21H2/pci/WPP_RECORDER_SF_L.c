/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0019004
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8A0 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00447E0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0019004
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019004
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019004: mov     rax, rsp
 * 00000001C0019007: mov     [rax+8], rbx
 * 00000001C001900B: mov     [rax+10h], rbp
 * 00000001C001900F: mov     [rax+18h], rsi
 * 00000001C0019013: mov     [rax+20h], rdi
 * 00000001C0019017: push    r15
 * 00000001C0019019: sub     rsp, 40h
 * 00000001C001901D: mov     esi, r8d
 * 00000001C0019020: mov     rbp, rcx
 * 00000001C0019023: mov     ebx, r8d
 * 00000001C0019026: mov     r15d, 0Ah
 * 00000001C001902C: shr     rbx, 10h
 * 00000001C0019030: movzx   edi, dl
 * 00000001C0019033: lea     r11d, [rsi-1]
 * 00000001C0019037: mov     r9d, r11d
 * 00000001C001903A: and     r11d, 1Fh
 * 00000001C001903E: shr     r9, 5
 * 00000001C0019042: lea     rax, [rbx+rbx*4]
 * 00000001C0019046: and     r9d, 7FFh
 * 00000001C001904D: mov     edx, r11d
 * 00000001C0019050: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0019057: lea     r10, [r9+rax*4]
 * 00000001C001905B: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0019060: bt      eax, edx
 * 00000001C0019063: jnb     short loc_1C00190AB
 * 00000001C0019065: lea     rcx, [rbx+rbx*4]
 * 00000001C0019069: add     rcx, rcx
 * 00000001C001906C: cmp     [r11+rcx*8+29h], dil
 * 00000001C0019071: jb      short loc_1C00190AB
 * 00000001C0019073: and     [rsp+48h+var_18], 0
 * 00000001C0019079: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001907E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019085: mov     r8, [rsp+48h+arg_20]
 * 00000001C001908A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001908F: mov     [rsp+48h+var_20], 4
 * 00000001C0019098: mov     [rsp+48h+var_28], rdx
 * 00000001C001909D: lea     edx, [r15+21h]
 * 00000001C00190A1: movzx   r9d, r15w
 * 00000001C00190A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00190AB: and     [rsp+48h+var_10], 0
 * 00000001C00190B1: lea     rax, [rsp+48h+arg_28]
 * 00000001C00190B6: mov     r9, [rsp+48h+arg_20]
 * 00000001C00190BB: mov     r8d, esi
 * 00000001C00190BE: mov     [rsp+48h+var_18], 4
 * 00000001C00190C7: mov     edx, edi
 * 00000001C00190C9: mov     [rsp+48h+var_20], rax
 * 00000001C00190CE: mov     rcx, rbp
 * 00000001C00190D1: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C00190D7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00190DE: nop     dword ptr [rax+rax+00h]
 * 00000001C00190E3: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00190E8: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00190ED: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00190F2: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00190F7: add     rsp, 40h
 * 00000001C00190FB: pop     r15
 * 00000001C00190FD: retn
 */
