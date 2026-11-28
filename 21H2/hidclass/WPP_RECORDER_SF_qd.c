/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000A630
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BA4 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D680 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D7D0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000DD30 (HidpGetDeviceFlags.c)
 *     HidpFdoInitializeDevice @ 0x1C000E990 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EE60 (HidpFdoUpdatePdosInStableState.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F220 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000FA60 (HidpFdoSendIdleIrpWorker.c)
 *     ReadPolledDevice @ 0x1C001CF24 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001E470 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001E7E0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001EE70 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021538 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C0030490 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpFdoGetDeviceProperty @ 0x1C003083C (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0030A1C (HidpFdoGetDevicePropertyData.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0034280 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00345F0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C0034760 (AllocateDeviceRecorderLog.c)
 *     HidpSetProperties @ 0x1C0034DC0 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C0035420 (HidpGetSessionSecurityState.c)
 *     AllocCollectionResources @ 0x1C0035630 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C00358B0 (InitializeCollection.c)
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C003607C (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C003636C (GetHIDRawReportDescriptor.c)
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C0038CD0 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C000A630
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A630
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A630: mov     [rsp+arg_0], rbx
 * 00000001C000A635: mov     [rsp+arg_8], rbp
 * 00000001C000A63A: mov     [rsp+arg_10], rsi
 * 00000001C000A63F: mov     [rsp+arg_18], rdi
 * 00000001C000A644: push    r15
 * 00000001C000A646: sub     rsp, 50h
 * 00000001C000A64A: mov     ebx, r8d
 * 00000001C000A64D: mov     r15, rcx
 * 00000001C000A650: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A657: mov     edi, r8d
 * 00000001C000A65A: shr     rdi, 10h
 * 00000001C000A65E: lea     r11d, [rbx-1]
 * 00000001C000A662: movzx   ebp, r9w
 * 00000001C000A666: mov     r8d, r11d
 * 00000001C000A669: movzx   esi, dl
 * 00000001C000A66C: shr     r8, 5
 * 00000001C000A670: and     r11d, 1Fh
 * 00000001C000A674: and     r8d, 7FFh
 * 00000001C000A67B: lea     rax, [rdi+rdi*4]
 * 00000001C000A67F: lea     r10, [r8+rax*4]
 * 00000001C000A683: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A688: bt      eax, r11d
 * 00000001C000A68C: jb      loc_1C001569A
 * 00000001C000A692: mov     r9, [rsp+58h+arg_20]
 * 00000001C000A69A: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A6A2: mov     [rsp+58h+var_10], 0
 * 00000001C000A6AB: mov     r8d, ebx
 * 00000001C000A6AE: mov     [rsp+58h+var_18], 4
 * 00000001C000A6B7: mov     edx, esi
 * 00000001C000A6B9: mov     [rsp+58h+var_20], rax
 * 00000001C000A6BE: mov     rcx, r15
 * 00000001C000A6C1: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A6C9: mov     [rsp+58h+var_28], 8
 * 00000001C000A6D2: mov     [rsp+58h+var_30], rax
 * 00000001C000A6D7: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000A6DC: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A6E3: nop     dword ptr [rax+rax+00h]
 * 00000001C000A6E8: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A6ED: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000A6F2: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000A6F7: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000A6FC: add     rsp, 50h
 * 00000001C000A700: pop     r15
 * 00000001C000A702: retn
 * 00000001C001569A: lea     rax, [rdi+rdi*4]
 * 00000001C001569E: shl     rax, 4
 * 00000001C00156A2: add     rcx, rax
 * 00000001C00156A5: cmp     [rcx+29h], sil
 * 00000001C00156A9: jb      loc_1C000A692
 * 00000001C00156AF: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00156B6: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00156BE: mov     r8, [rsp+58h+arg_20]
 * 00000001C00156C6: mov     r9d, ebp
 * 00000001C00156C9: mov     rcx, [rcx+18h]
 * 00000001C00156CD: mov     [rsp+58h+var_18], 0
 * 00000001C00156D6: mov     [rsp+58h+var_20], 4
 * 00000001C00156DF: mov     [rsp+58h+var_28], rdx
 * 00000001C00156E4: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00156EC: mov     [rsp+58h+var_30], 8
 * 00000001C00156F5: mov     [rsp+58h+var_38], rdx
 * 00000001C00156FA: mov     edx, 2Bh ; '+'
 * 00000001C00156FF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015705: nop
 * 00000001C0015706: jmp     loc_1C000A692
 */
