/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C001A45C
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0018BB0 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C001A45C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A45C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A45C: mov     r11, rsp
 * 00000001C001A45F: mov     [r11+8], rbx
 * 00000001C001A463: push    rsi
 * 00000001C001A464: sub     rsp, 40h
 * 00000001C001A468: mov     rbx, rcx
 * 00000001C001A46B: mov     esi, 2Ah ; '*'
 * 00000001C001A470: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A477: mov     eax, [rcx+2Ch]
 * 00000001C001A47A: test    al, 2
 * 00000001C001A47C: jz      short loc_1C001A4B8
 * 00000001C001A47E: cmp     byte ptr [rcx+29h], 4
 * 00000001C001A482: jb      short loc_1C001A4B8
 * 00000001C001A484: and     qword ptr [r11-18h], 0
 * 00000001C001A489: lea     rdx, [r11+30h]
 * 00000001C001A48D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A494: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A49B: mov     rcx, [rcx+18h]
 * 00000001C001A49F: mov     qword ptr [r11-20h], 8
 * 00000001C001A4A7: mov     [r11-28h], rdx
 * 00000001C001A4AB: lea     edx, [rsi+1]
 * 00000001C001A4AE: movzx   r9d, si
 * 00000001C001A4B2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A4B8: and     [rsp+48h+var_10], 0
 * 00000001C001A4BE: lea     rax, [rsp+48h+arg_28]
 * 00000001C001A4C3: mov     edx, 4
 * 00000001C001A4C8: mov     [rsp+48h+var_18], 8
 * 00000001C001A4D1: mov     [rsp+48h+var_20], rax
 * 00000001C001A4D6: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A4DD: mov     rcx, rbx
 * 00000001C001A4E0: mov     [rsp+48h+var_28], si
 * 00000001C001A4E5: lea     r8d, [rdx-2]
 * 00000001C001A4E9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A4F0: nop     dword ptr [rax+rax+00h]
 * 00000001C001A4F5: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001A4FA: add     rsp, 40h
 * 00000001C001A4FE: pop     rsi
 * 00000001C001A4FF: retn
 */
