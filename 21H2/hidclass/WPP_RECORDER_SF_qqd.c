/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C000C970
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C00055B4 (HidpProcessInterruptReport.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005984 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000FA60 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C001CE00 (PolledReadCancelRoutine.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020824 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020A90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0020D84 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C002134C (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021538 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021734 (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C000C970
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C970
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C970: mov     [rsp+arg_0], rbx
 * 00000001C000C975: mov     [rsp+arg_8], rbp
 * 00000001C000C97A: mov     [rsp+arg_10], rsi
 * 00000001C000C97F: push    rdi
 * 00000001C000C980: push    r14
 * 00000001C000C982: push    r15
 * 00000001C000C984: sub     rsp, 60h
 * 00000001C000C988: mov     r14d, r8d
 * 00000001C000C98B: mov     r15, rcx
 * 00000001C000C98E: mov     edi, r8d
 * 00000001C000C991: shr     rdi, 10h
 * 00000001C000C995: movzx   esi, dl
 * 00000001C000C998: lea     ebx, [r14-1]
 * 00000001C000C99C: movzx   ebp, r9w
 * 00000001C000C9A0: mov     r10d, ebx
 * 00000001C000C9A3: and     ebx, 1Fh
 * 00000001C000C9A6: shr     r10, 5
 * 00000001C000C9AA: lea     rax, [rdi+rdi*4]
 * 00000001C000C9AE: and     r10d, 7FFh
 * 00000001C000C9B5: mov     edx, ebx
 * 00000001C000C9B7: mov     ebx, 8
 * 00000001C000C9BC: lea     r11, [r10+rax*4]
 * 00000001C000C9C0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000C9C7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000C9CC: bt      eax, edx
 * 00000001C000C9CF: jb      loc_1C0015982
 * 00000001C000C9D5: and     [rsp+78h+var_20], 0
 * 00000001C000C9DB: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C9E3: mov     r9, [rsp+78h+arg_20]
 * 00000001C000C9EB: mov     r8d, r14d
 * 00000001C000C9EE: mov     [rsp+78h+var_28], 4
 * 00000001C000C9F7: mov     edx, esi
 * 00000001C000C9F9: mov     [rsp+78h+var_30], rax
 * 00000001C000C9FE: mov     rcx, r15
 * 00000001C000CA01: mov     [rsp+78h+var_38], rbx
 * 00000001C000CA06: lea     rax, [rsp+78h+arg_30]
 * 00000001C000CA0E: mov     [rsp+78h+var_40], rax
 * 00000001C000CA13: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CA1B: mov     [rsp+78h+var_48], rbx
 * 00000001C000CA20: mov     [rsp+78h+var_50], rax
 * 00000001C000CA25: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CA2A: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CA31: nop     dword ptr [rax+rax+00h]
 * 00000001C000CA36: lea     r11, [rsp+78h+var_18]
 * 00000001C000CA3B: mov     rbx, [r11+20h]
 * 00000001C000CA3F: mov     rbp, [r11+28h]
 * 00000001C000CA43: mov     rsi, [r11+30h]
 * 00000001C000CA47: mov     rsp, r11
 * 00000001C000CA4A: pop     r15
 * 00000001C000CA4C: pop     r14
 * 00000001C000CA4E: pop     rdi
 * 00000001C000CA4F: retn
 * 00000001C0015982: lea     rcx, [rdi+rdi*4]
 * 00000001C0015986: add     rcx, rcx
 * 00000001C0015989: cmp     [r10+rcx*8+29h], sil
 * 00000001C001598E: jb      loc_1C000C9D5
 * 00000001C0015994: and     [rsp+78h+var_28], 0
 * 00000001C001599A: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00159A2: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00159A9: mov     r9d, ebp
 * 00000001C00159AC: mov     r8, [rsp+78h+arg_20]
 * 00000001C00159B4: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00159B9: mov     [rsp+78h+var_30], 4
 * 00000001C00159C2: mov     [rsp+78h+var_38], rdx
 * 00000001C00159C7: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00159CF: mov     [rsp+78h+var_40], rbx
 * 00000001C00159D4: mov     [rsp+78h+var_48], rdx
 * 00000001C00159D9: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00159E1: mov     [rsp+78h+var_50], rbx
 * 00000001C00159E6: mov     [rsp+78h+var_58], rdx
 * 00000001C00159EB: mov     edx, 2Bh ; '+'
 * 00000001C00159F0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00159F6: nop
 * 00000001C00159F7: jmp     loc_1C000C9D5
 */
