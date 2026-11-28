/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C0005E70
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpCancelReadIrp @ 0x1C00052B0 (HidpCancelReadIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1C000BCC0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F790 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0016FC8 (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021960 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C0005E70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005E70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005E70: mov     [rsp+arg_0], rbx
 * 00000001C0005E75: mov     [rsp+arg_8], rbp
 * 00000001C0005E7A: mov     [rsp+arg_10], rsi
 * 00000001C0005E7F: mov     [rsp+arg_18], rdi
 * 00000001C0005E84: push    r15
 * 00000001C0005E86: sub     rsp, 80h
 * 00000001C0005E8D: mov     ebx, r8d
 * 00000001C0005E90: mov     r15, rcx
 * 00000001C0005E93: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005E9A: mov     edi, r8d
 * 00000001C0005E9D: shr     rdi, 10h
 * 00000001C0005EA1: lea     r11d, [rbx-1]
 * 00000001C0005EA5: movzx   ebp, r9w
 * 00000001C0005EA9: mov     r8d, r11d
 * 00000001C0005EAC: movzx   esi, dl
 * 00000001C0005EAF: shr     r8, 5
 * 00000001C0005EB3: and     r11d, 1Fh
 * 00000001C0005EB7: and     r8d, 7FFh
 * 00000001C0005EBE: lea     rax, [rdi+rdi*4]
 * 00000001C0005EC2: lea     r10, [r8+rax*4]
 * 00000001C0005EC6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005ECB: bt      eax, r11d
 * 00000001C0005ECF: jb      loc_1C001473A
 * 00000001C0005ED5: mov     r9, [rsp+88h+arg_20]
 * 00000001C0005EDD: lea     rax, [rsp+88h+arg_48]
 * 00000001C0005EE5: mov     [rsp+88h+var_10], 0
 * 00000001C0005EEE: mov     r8d, ebx
 * 00000001C0005EF1: mov     [rsp+88h+var_18], 4
 * 00000001C0005EFA: mov     edx, esi
 * 00000001C0005EFC: mov     [rsp+88h+var_20], rax
 * 00000001C0005F01: mov     rcx, r15
 * 00000001C0005F04: mov     [rsp+88h+var_28], 8
 * 00000001C0005F0D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0005F15: mov     [rsp+88h+var_30], rax
 * 00000001C0005F1A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0005F22: mov     [rsp+88h+var_38], 8
 * 00000001C0005F2B: mov     [rsp+88h+var_40], rax
 * 00000001C0005F30: lea     rax, [rsp+88h+arg_30]
 * 00000001C0005F38: mov     [rsp+88h+var_48], 4
 * 00000001C0005F41: mov     [rsp+88h+var_50], rax
 * 00000001C0005F46: lea     rax, [rsp+88h+arg_28]
 * 00000001C0005F4E: mov     [rsp+88h+var_58], 8
 * 00000001C0005F57: mov     [rsp+88h+var_60], rax
 * 00000001C0005F5C: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0005F61: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005F68: nop     dword ptr [rax+rax+00h]
 * 00000001C0005F6D: lea     r11, [rsp+88h+var_8]
 * 00000001C0005F75: mov     rbx, [r11+10h]
 * 00000001C0005F79: mov     rbp, [r11+18h]
 * 00000001C0005F7D: mov     rsi, [r11+20h]
 * 00000001C0005F81: mov     rdi, [r11+28h]
 * 00000001C0005F85: mov     rsp, r11
 * 00000001C0005F88: pop     r15
 * 00000001C0005F8A: retn
 * 00000001C001473A: lea     rax, [rdi+rdi*4]
 * 00000001C001473E: shl     rax, 4
 * 00000001C0014742: add     rcx, rax
 * 00000001C0014745: cmp     [rcx+29h], sil
 * 00000001C0014749: jb      loc_1C0005ED5
 * 00000001C001474F: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0014756: lea     rdx, [rsp+88h+arg_48]
 * 00000001C001475E: mov     r8, [rsp+88h+arg_20]
 * 00000001C0014766: mov     r9d, ebp
 * 00000001C0014769: mov     rcx, [rcx+18h]
 * 00000001C001476D: mov     [rsp+88h+var_18], 0
 * 00000001C0014776: mov     [rsp+88h+var_20], 4
 * 00000001C001477F: mov     [rsp+88h+var_28], rdx
 * 00000001C0014784: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001478C: mov     [rsp+88h+var_30], 8
 * 00000001C0014795: mov     [rsp+88h+var_38], rdx
 * 00000001C001479A: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00147A2: mov     [rsp+88h+var_40], 8
 * 00000001C00147AB: mov     [rsp+88h+var_48], rdx
 * 00000001C00147B0: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00147B8: mov     [rsp+88h+var_50], 4
 * 00000001C00147C1: mov     [rsp+88h+var_58], rdx
 * 00000001C00147C6: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00147CE: mov     [rsp+88h+var_60], 8
 * 00000001C00147D7: mov     [rsp+88h+var_68], rdx
 * 00000001C00147DC: mov     edx, 2Bh ; '+'
 * 00000001C00147E1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00147E7: nop
 * 00000001C00147E8: jmp     loc_1C0005ED5
 */
