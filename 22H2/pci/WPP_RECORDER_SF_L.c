/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C001812C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0042550 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C001812C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001812C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001812C: mov     rax, rsp
 * 00000001C001812F: mov     [rax+8], rbx
 * 00000001C0018133: mov     [rax+10h], rbp
 * 00000001C0018137: mov     [rax+18h], rsi
 * 00000001C001813B: mov     [rax+20h], rdi
 * 00000001C001813F: push    r15
 * 00000001C0018141: sub     rsp, 40h
 * 00000001C0018145: mov     esi, r8d
 * 00000001C0018148: mov     rbp, rcx
 * 00000001C001814B: mov     ebx, r8d
 * 00000001C001814E: mov     r15d, 0Ah
 * 00000001C0018154: shr     rbx, 10h
 * 00000001C0018158: movzx   edi, dl
 * 00000001C001815B: lea     r11d, [rsi-1]
 * 00000001C001815F: mov     r9d, r11d
 * 00000001C0018162: and     r11d, 1Fh
 * 00000001C0018166: shr     r9, 5
 * 00000001C001816A: lea     rax, [rbx+rbx*4]
 * 00000001C001816E: and     r9d, 7FFh
 * 00000001C0018175: mov     edx, r11d
 * 00000001C0018178: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C001817F: lea     r10, [r9+rax*4]
 * 00000001C0018183: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0018188: bt      eax, edx
 * 00000001C001818B: jnb     short loc_1C00181D3
 * 00000001C001818D: lea     rcx, [rbx+rbx*4]
 * 00000001C0018191: add     rcx, rcx
 * 00000001C0018194: cmp     [r11+rcx*8+29h], dil
 * 00000001C0018199: jb      short loc_1C00181D3
 * 00000001C001819B: and     [rsp+48h+var_18], 0
 * 00000001C00181A1: lea     rdx, [rsp+48h+arg_28]
 * 00000001C00181A6: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00181AD: mov     r8, [rsp+48h+arg_20]
 * 00000001C00181B2: mov     rcx, [r11+rcx*8+18h]
 * 00000001C00181B7: mov     [rsp+48h+var_20], 4
 * 00000001C00181C0: mov     [rsp+48h+var_28], rdx
 * 00000001C00181C5: lea     edx, [r15+21h]
 * 00000001C00181C9: movzx   r9d, r15w
 * 00000001C00181CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00181D3: and     [rsp+48h+var_10], 0
 * 00000001C00181D9: lea     rax, [rsp+48h+arg_28]
 * 00000001C00181DE: mov     r9, [rsp+48h+arg_20]
 * 00000001C00181E3: mov     r8d, esi
 * 00000001C00181E6: mov     [rsp+48h+var_18], 4
 * 00000001C00181EF: mov     edx, edi
 * 00000001C00181F1: mov     [rsp+48h+var_20], rax
 * 00000001C00181F6: mov     rcx, rbp
 * 00000001C00181F9: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C00181FF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018206: nop     dword ptr [rax+rax+00h]
 * 00000001C001820B: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0018210: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0018215: mov     rsi, [rsp+48h+arg_10]
 * 00000001C001821A: mov     rdi, [rsp+48h+arg_18]
 * 00000001C001821F: add     rsp, 40h
 * 00000001C0018223: pop     r15
 * 00000001C0018225: retn
 */
