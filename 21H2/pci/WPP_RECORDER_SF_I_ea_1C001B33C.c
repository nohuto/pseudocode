/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C001B33C
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0019A90 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C001B33C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B33C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B33C: mov     r11, rsp
 * 00000001C001B33F: mov     [r11+8], rbx
 * 00000001C001B343: push    rsi
 * 00000001C001B344: sub     rsp, 40h
 * 00000001C001B348: mov     rbx, rcx
 * 00000001C001B34B: mov     esi, 2Ah ; '*'
 * 00000001C001B350: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B357: mov     eax, [rcx+2Ch]
 * 00000001C001B35A: test    al, 2
 * 00000001C001B35C: jz      short loc_1C001B398
 * 00000001C001B35E: cmp     byte ptr [rcx+29h], 4
 * 00000001C001B362: jb      short loc_1C001B398
 * 00000001C001B364: and     qword ptr [r11-18h], 0
 * 00000001C001B369: lea     rdx, [r11+30h]
 * 00000001C001B36D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B374: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B37B: mov     rcx, [rcx+18h]
 * 00000001C001B37F: mov     qword ptr [r11-20h], 8
 * 00000001C001B387: mov     [r11-28h], rdx
 * 00000001C001B38B: lea     edx, [rsi+1]
 * 00000001C001B38E: movzx   r9d, si
 * 00000001C001B392: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B398: and     [rsp+48h+var_10], 0
 * 00000001C001B39E: lea     rax, [rsp+48h+arg_28]
 * 00000001C001B3A3: mov     edx, 4
 * 00000001C001B3A8: mov     [rsp+48h+var_18], 8
 * 00000001C001B3B1: mov     [rsp+48h+var_20], rax
 * 00000001C001B3B6: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B3BD: mov     rcx, rbx
 * 00000001C001B3C0: mov     [rsp+48h+var_28], si
 * 00000001C001B3C5: lea     r8d, [rdx-2]
 * 00000001C001B3C9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B3D0: nop     dword ptr [rax+rax+00h]
 * 00000001C001B3D5: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001B3DA: add     rsp, 40h
 * 00000001C001B3DE: pop     rsi
 * 00000001C001B3DF: retn
 */
