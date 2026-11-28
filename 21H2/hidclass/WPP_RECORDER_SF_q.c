/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000C760
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005BC0 (HIDSM_SendingD0OnS0.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C000C6F4 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpGetDeviceFlags @ 0x1C000DD30 (HidpGetDeviceFlags.c)
 *     HidpSetMaxReportSize @ 0x1C000ED30 (HidpSetMaxReportSize.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C000FD60 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x1C000FE14 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000FF00 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000FFD0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001E56C (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001EE70 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001FBD4 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0020D84 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021734 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C0032480 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0035630 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C0035A20 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000C760
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C760: mov     [rsp+arg_0], rbx
 * 00000001C000C765: mov     [rsp+arg_8], rbp
 * 00000001C000C76A: mov     [rsp+arg_10], rsi
 * 00000001C000C76F: mov     [rsp+arg_18], rdi
 * 00000001C000C774: push    r15
 * 00000001C000C776: sub     rsp, 40h
 * 00000001C000C77A: mov     ebx, r8d
 * 00000001C000C77D: mov     r15, rcx
 * 00000001C000C780: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C787: mov     edi, r8d
 * 00000001C000C78A: shr     rdi, 10h
 * 00000001C000C78E: lea     r11d, [rbx-1]
 * 00000001C000C792: movzx   ebp, r9w
 * 00000001C000C796: mov     r8d, r11d
 * 00000001C000C799: movzx   esi, dl
 * 00000001C000C79C: shr     r8, 5
 * 00000001C000C7A0: and     r11d, 1Fh
 * 00000001C000C7A4: and     r8d, 7FFh
 * 00000001C000C7AB: lea     rax, [rdi+rdi*4]
 * 00000001C000C7AF: lea     r10, [r8+rax*4]
 * 00000001C000C7B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C7B8: bt      eax, r11d
 * 00000001C000C7BC: jb      loc_1C001591E
 * 00000001C000C7C2: mov     r9, [rsp+48h+arg_20]
 * 00000001C000C7C7: lea     rax, [rsp+48h+arg_28]
 * 00000001C000C7CC: mov     [rsp+48h+var_10], 0
 * 00000001C000C7D5: mov     r8d, ebx
 * 00000001C000C7D8: mov     [rsp+48h+var_18], 8
 * 00000001C000C7E1: mov     edx, esi
 * 00000001C000C7E3: mov     [rsp+48h+var_20], rax
 * 00000001C000C7E8: mov     rcx, r15
 * 00000001C000C7EB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000C7F0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C7F7: nop     dword ptr [rax+rax+00h]
 * 00000001C000C7FC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000C801: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000C806: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000C80B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000C810: add     rsp, 40h
 * 00000001C000C814: pop     r15
 * 00000001C000C816: retn
 * 00000001C001591E: lea     rax, [rdi+rdi*4]
 * 00000001C0015922: shl     rax, 4
 * 00000001C0015926: add     rcx, rax
 * 00000001C0015929: cmp     [rcx+29h], sil
 * 00000001C001592D: jb      loc_1C000C7C2
 * 00000001C0015933: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001593A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001593F: mov     r8, [rsp+48h+arg_20]
 * 00000001C0015944: mov     r9d, ebp
 * 00000001C0015947: mov     rcx, [rcx+18h]
 * 00000001C001594B: mov     [rsp+48h+var_18], 0
 * 00000001C0015954: mov     [rsp+48h+var_20], 8
 * 00000001C001595D: mov     [rsp+48h+var_28], rdx
 * 00000001C0015962: mov     edx, 2Bh ; '+'
 * 00000001C0015967: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001596D: nop
 * 00000001C001596E: jmp     loc_1C000C7C2
 */
