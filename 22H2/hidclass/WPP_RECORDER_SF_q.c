/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000C770
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005BC0 (HIDSM_SendingD0OnS0.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C000C704 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpGetDeviceFlags @ 0x1C000DD40 (HidpGetDeviceFlags.c)
 *     HidpSetMaxReportSize @ 0x1C000EE10 (HidpSetMaxReportSize.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C000FD70 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x1C000FE24 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000FF10 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000FFE0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001EA3C (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001F340 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C00200A4 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021320 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021D1C (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C00334D0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0036680 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C0036A70 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000C770
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C770
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C770: mov     [rsp+arg_0], rbx
 * 00000001C000C775: mov     [rsp+arg_8], rbp
 * 00000001C000C77A: mov     [rsp+arg_10], rsi
 * 00000001C000C77F: mov     [rsp+arg_18], rdi
 * 00000001C000C784: push    r15
 * 00000001C000C786: sub     rsp, 40h
 * 00000001C000C78A: mov     ebx, r8d
 * 00000001C000C78D: mov     r15, rcx
 * 00000001C000C790: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C797: mov     edi, r8d
 * 00000001C000C79A: shr     rdi, 10h
 * 00000001C000C79E: lea     r11d, [rbx-1]
 * 00000001C000C7A2: movzx   ebp, r9w
 * 00000001C000C7A6: mov     r8d, r11d
 * 00000001C000C7A9: movzx   esi, dl
 * 00000001C000C7AC: shr     r8, 5
 * 00000001C000C7B0: and     r11d, 1Fh
 * 00000001C000C7B4: and     r8d, 7FFh
 * 00000001C000C7BB: lea     rax, [rdi+rdi*4]
 * 00000001C000C7BF: lea     r10, [r8+rax*4]
 * 00000001C000C7C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C7C8: bt      eax, r11d
 * 00000001C000C7CC: jb      loc_1C0015D50
 * 00000001C000C7D2: mov     r9, [rsp+48h+arg_20]
 * 00000001C000C7D7: lea     rax, [rsp+48h+arg_28]
 * 00000001C000C7DC: mov     [rsp+48h+var_10], 0
 * 00000001C000C7E5: mov     r8d, ebx
 * 00000001C000C7E8: mov     [rsp+48h+var_18], 8
 * 00000001C000C7F1: mov     edx, esi
 * 00000001C000C7F3: mov     [rsp+48h+var_20], rax
 * 00000001C000C7F8: mov     rcx, r15
 * 00000001C000C7FB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000C800: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C807: nop     dword ptr [rax+rax+00h]
 * 00000001C000C80C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000C811: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000C816: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000C81B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000C820: add     rsp, 40h
 * 00000001C000C824: pop     r15
 * 00000001C000C826: retn
 * 00000001C0015D50: lea     rax, [rdi+rdi*4]
 * 00000001C0015D54: shl     rax, 4
 * 00000001C0015D58: add     rcx, rax
 * 00000001C0015D5B: cmp     [rcx+29h], sil
 * 00000001C0015D5F: jb      loc_1C000C7D2
 * 00000001C0015D65: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015D6C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0015D71: mov     r8, [rsp+48h+arg_20]
 * 00000001C0015D76: mov     r9d, ebp
 * 00000001C0015D79: mov     rcx, [rcx+18h]
 * 00000001C0015D7D: mov     [rsp+48h+var_18], 0
 * 00000001C0015D86: mov     [rsp+48h+var_20], 8
 * 00000001C0015D8F: mov     [rsp+48h+var_28], rdx
 * 00000001C0015D94: mov     edx, 2Bh ; '+'
 * 00000001C0015D99: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015D9F: nop
 * 00000001C0015DA0: jmp     loc_1C000C7D2
 */
