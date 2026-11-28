/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C00067E0
 * Callers:
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F7A0 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021F50 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C00067E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00067E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00067E0: mov     [rsp+arg_0], rbx
 * 00000001C00067E5: mov     [rsp+arg_8], rbp
 * 00000001C00067EA: mov     [rsp+arg_10], rsi
 * 00000001C00067EF: mov     [rsp+arg_18], rdi
 * 00000001C00067F4: push    r15
 * 00000001C00067F6: sub     rsp, 70h
 * 00000001C00067FA: mov     ebx, r8d
 * 00000001C00067FD: mov     r15, rcx
 * 00000001C0006800: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006807: mov     edi, r8d
 * 00000001C000680A: shr     rdi, 10h
 * 00000001C000680E: lea     r11d, [rbx-1]
 * 00000001C0006812: movzx   ebp, r9w
 * 00000001C0006816: mov     r8d, r11d
 * 00000001C0006819: movzx   esi, dl
 * 00000001C000681C: shr     r8, 5
 * 00000001C0006820: and     r11d, 1Fh
 * 00000001C0006824: and     r8d, 7FFh
 * 00000001C000682B: lea     rax, [rdi+rdi*4]
 * 00000001C000682F: lea     r10, [r8+rax*4]
 * 00000001C0006833: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006838: bt      eax, r11d
 * 00000001C000683C: jb      loc_1C0014AEE
 * 00000001C0006842: mov     r9, [rsp+78h+arg_20]
 * 00000001C000684A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0006852: mov     [rsp+78h+var_10], 0
 * 00000001C000685B: mov     r8d, ebx
 * 00000001C000685E: mov     [rsp+78h+var_18], 8
 * 00000001C0006867: mov     edx, esi
 * 00000001C0006869: mov     [rsp+78h+var_20], rax
 * 00000001C000686E: mov     rcx, r15
 * 00000001C0006871: mov     [rsp+78h+var_28], 8
 * 00000001C000687A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006882: mov     [rsp+78h+var_30], rax
 * 00000001C0006887: lea     rax, [rsp+78h+arg_30]
 * 00000001C000688F: mov     [rsp+78h+var_38], 4
 * 00000001C0006898: mov     [rsp+78h+var_40], rax
 * 00000001C000689D: lea     rax, [rsp+78h+arg_28]
 * 00000001C00068A5: mov     [rsp+78h+var_48], 8
 * 00000001C00068AE: mov     [rsp+78h+var_50], rax
 * 00000001C00068B3: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00068B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00068BF: nop     dword ptr [rax+rax+00h]
 * 00000001C00068C4: lea     r11, [rsp+78h+var_8]
 * 00000001C00068C9: mov     rbx, [r11+10h]
 * 00000001C00068CD: mov     rbp, [r11+18h]
 * 00000001C00068D1: mov     rsi, [r11+20h]
 * 00000001C00068D5: mov     rdi, [r11+28h]
 * 00000001C00068D9: mov     rsp, r11
 * 00000001C00068DC: pop     r15
 * 00000001C00068DE: retn
 * 00000001C0014AEE: lea     rax, [rdi+rdi*4]
 * 00000001C0014AF2: shl     rax, 4
 * 00000001C0014AF6: add     rcx, rax
 * 00000001C0014AF9: cmp     [rcx+29h], sil
 * 00000001C0014AFD: jb      loc_1C0006842
 * 00000001C0014B03: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0014B0A: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0014B12: mov     r8, [rsp+78h+arg_20]
 * 00000001C0014B1A: mov     r9d, ebp
 * 00000001C0014B1D: mov     rcx, [rcx+18h]
 * 00000001C0014B21: mov     [rsp+78h+var_18], 0
 * 00000001C0014B2A: mov     [rsp+78h+var_20], 8
 * 00000001C0014B33: mov     [rsp+78h+var_28], rdx
 * 00000001C0014B38: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0014B40: mov     [rsp+78h+var_30], 8
 * 00000001C0014B49: mov     [rsp+78h+var_38], rdx
 * 00000001C0014B4E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0014B56: mov     [rsp+78h+var_40], 4
 * 00000001C0014B5F: mov     [rsp+78h+var_48], rdx
 * 00000001C0014B64: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0014B6C: mov     [rsp+78h+var_50], 8
 * 00000001C0014B75: mov     [rsp+78h+var_58], rdx
 * 00000001C0014B7A: mov     edx, 2Bh ; '+'
 * 00000001C0014B7F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014B85: nop
 * 00000001C0014B86: jmp     loc_1C0006842
 */
