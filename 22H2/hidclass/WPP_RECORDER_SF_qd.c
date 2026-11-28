/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000A7E0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BA4 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D690 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D7E0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000DD40 (HidpGetDeviceFlags.c)
 *     HidpFdoInitializeDevice @ 0x1C000EA70 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EF40 (HidpFdoUpdatePdosInStableState.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F300 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000FA70 (HidpFdoSendIdleIrpWorker.c)
 *     ReadPolledDevice @ 0x1C001D3F4 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001E940 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001ECB0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001F340 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021B20 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C00314E4 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031890 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031A70 (HidpFdoGetDevicePropertyData.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00352D0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0035640 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C00357B0 (AllocateDeviceRecorderLog.c)
 *     HidpSetProperties @ 0x1C0035E10 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C0036470 (HidpGetSessionSecurityState.c)
 *     AllocCollectionResources @ 0x1C0036680 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0036900 (InitializeCollection.c)
 *     HidpStartDevice @ 0x1C0036D60 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C00370CC (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C00373BC (GetHIDRawReportDescriptor.c)
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C0039D30 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C003A648 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C000A7E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A7E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A7E0: mov     [rsp+arg_0], rbx
 * 00000001C000A7E5: mov     [rsp+arg_8], rbp
 * 00000001C000A7EA: mov     [rsp+arg_10], rsi
 * 00000001C000A7EF: mov     [rsp+arg_18], rdi
 * 00000001C000A7F4: push    r15
 * 00000001C000A7F6: sub     rsp, 50h
 * 00000001C000A7FA: mov     ebx, r8d
 * 00000001C000A7FD: mov     r15, rcx
 * 00000001C000A800: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A807: mov     edi, r8d
 * 00000001C000A80A: shr     rdi, 10h
 * 00000001C000A80E: lea     r11d, [rbx-1]
 * 00000001C000A812: movzx   ebp, r9w
 * 00000001C000A816: mov     r8d, r11d
 * 00000001C000A819: movzx   esi, dl
 * 00000001C000A81C: shr     r8, 5
 * 00000001C000A820: and     r11d, 1Fh
 * 00000001C000A824: and     r8d, 7FFh
 * 00000001C000A82B: lea     rax, [rdi+rdi*4]
 * 00000001C000A82F: lea     r10, [r8+rax*4]
 * 00000001C000A833: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A838: bt      eax, r11d
 * 00000001C000A83C: jb      loc_1C0015998
 * 00000001C000A842: mov     r9, [rsp+58h+arg_20]
 * 00000001C000A84A: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A852: mov     [rsp+58h+var_10], 0
 * 00000001C000A85B: mov     r8d, ebx
 * 00000001C000A85E: mov     [rsp+58h+var_18], 4
 * 00000001C000A867: mov     edx, esi
 * 00000001C000A869: mov     [rsp+58h+var_20], rax
 * 00000001C000A86E: mov     rcx, r15
 * 00000001C000A871: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A879: mov     [rsp+58h+var_28], 8
 * 00000001C000A882: mov     [rsp+58h+var_30], rax
 * 00000001C000A887: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000A88C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A893: nop     dword ptr [rax+rax+00h]
 * 00000001C000A898: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A89D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000A8A2: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000A8A7: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000A8AC: add     rsp, 50h
 * 00000001C000A8B0: pop     r15
 * 00000001C000A8B2: retn
 * 00000001C0015998: lea     rax, [rdi+rdi*4]
 * 00000001C001599C: shl     rax, 4
 * 00000001C00159A0: add     rcx, rax
 * 00000001C00159A3: cmp     [rcx+29h], sil
 * 00000001C00159A7: jb      loc_1C000A842
 * 00000001C00159AD: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00159B4: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00159BC: mov     r8, [rsp+58h+arg_20]
 * 00000001C00159C4: mov     r9d, ebp
 * 00000001C00159C7: mov     rcx, [rcx+18h]
 * 00000001C00159CB: mov     [rsp+58h+var_18], 0
 * 00000001C00159D4: mov     [rsp+58h+var_20], 4
 * 00000001C00159DD: mov     [rsp+58h+var_28], rdx
 * 00000001C00159E2: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00159EA: mov     [rsp+58h+var_30], 8
 * 00000001C00159F3: mov     [rsp+58h+var_38], rdx
 * 00000001C00159F8: mov     edx, 2Bh ; '+'
 * 00000001C00159FD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015A03: nop
 * 00000001C0015A04: jmp     loc_1C000A842
 */
