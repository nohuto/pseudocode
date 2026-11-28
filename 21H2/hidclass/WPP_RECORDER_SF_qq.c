/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0019324
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C00096C0 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0018E30 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020824 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020A90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0020D84 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0019324
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019324
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019324: mov     [rsp+arg_0], rbx
 * 00000001C0019329: mov     [rsp+arg_8], rbp
 * 00000001C001932E: mov     [rsp+arg_10], rsi
 * 00000001C0019333: push    rdi
 * 00000001C0019334: push    r14
 * 00000001C0019336: push    r15
 * 00000001C0019338: sub     rsp, 50h
 * 00000001C001933C: mov     r14d, r8d
 * 00000001C001933F: mov     r15, rcx
 * 00000001C0019342: mov     edi, r8d
 * 00000001C0019345: shr     rdi, 10h
 * 00000001C0019349: movzx   esi, dl
 * 00000001C001934C: lea     ebx, [r14-1]
 * 00000001C0019350: movzx   ebp, r9w
 * 00000001C0019354: mov     r10d, ebx
 * 00000001C0019357: and     ebx, 1Fh
 * 00000001C001935A: shr     r10, 5
 * 00000001C001935E: lea     rax, [rdi+rdi*4]
 * 00000001C0019362: and     r10d, 7FFh
 * 00000001C0019369: mov     edx, ebx
 * 00000001C001936B: mov     ebx, 8
 * 00000001C0019370: lea     r11, [r10+rax*4]
 * 00000001C0019374: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001937B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0019380: bt      eax, edx
 * 00000001C0019383: jnb     short loc_1C00193DD
 * 00000001C0019385: lea     rcx, [rdi+rdi*4]
 * 00000001C0019389: add     rcx, rcx
 * 00000001C001938C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0019391: jb      short loc_1C00193DD
 * 00000001C0019393: and     [rsp+68h+var_28], 0
 * 00000001C0019399: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00193A1: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00193A8: mov     r9d, ebp
 * 00000001C00193AB: mov     r8, [rsp+68h+arg_20]
 * 00000001C00193B3: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00193B8: mov     [rsp+68h+var_30], rbx
 * 00000001C00193BD: mov     [rsp+68h+var_38], rdx
 * 00000001C00193C2: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00193CA: mov     [rsp+68h+var_40], rbx
 * 00000001C00193CF: mov     [rsp+68h+var_48], rdx
 * 00000001C00193D4: lea     edx, [rbx+23h]
 * 00000001C00193D7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00193DD: and     [rsp+68h+var_20], 0
 * 00000001C00193E3: lea     rax, [rsp+68h+arg_30]
 * 00000001C00193EB: mov     r9, [rsp+68h+arg_20]
 * 00000001C00193F3: mov     r8d, r14d
 * 00000001C00193F6: mov     [rsp+68h+var_28], rbx
 * 00000001C00193FB: mov     edx, esi
 * 00000001C00193FD: mov     [rsp+68h+var_30], rax
 * 00000001C0019402: mov     rcx, r15
 * 00000001C0019405: lea     rax, [rsp+68h+arg_28]
 * 00000001C001940D: mov     [rsp+68h+var_38], rbx
 * 00000001C0019412: mov     [rsp+68h+var_40], rax
 * 00000001C0019417: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001941C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019423: nop     dword ptr [rax+rax+00h]
 * 00000001C0019428: lea     r11, [rsp+68h+var_18]
 * 00000001C001942D: mov     rbx, [r11+20h]
 * 00000001C0019431: mov     rbp, [r11+28h]
 * 00000001C0019435: mov     rsi, [r11+30h]
 * 00000001C0019439: mov     rsp, r11
 * 00000001C001943C: pop     r15
 * 00000001C001943E: pop     r14
 * 00000001C0019440: pop     rdi
 * 00000001C0019441: retn
 */
