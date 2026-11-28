/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00164E0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     EnqueueInterruptReadIrp @ 0x1C0003A28 (EnqueueInterruptReadIrp.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C00052B0 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005480 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C0005840 (DequeueInterruptReadIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005984 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendDxIrp @ 0x1C0005AE4 (HidpFdoSendDxIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C0009B90 (HidpInterruptWriteComplete.c)
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000BCC0 (HidpIrpMajorRead.c)
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000E030 (HidpIdleNotificationRequestComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F220 (HidpConnectedStandbyCallback.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F790 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpWppRundown @ 0x1C00118E4 (HidpWppRundown.c)
 *     HidpRemoteWakeComplete @ 0x1C0015E50 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0016260 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C00165C0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00173FC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C001A084 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001A1DC (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001A2C0 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001CAA0 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C001D3E4 (HidpIrpMajorWrite.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001E470 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001E5F4 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001EC20 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C001EFC0 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001F0A0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020824 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020A90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0020D84 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C002134C (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021538 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021734 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021960 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpIrpMajorPnp @ 0x1C0030CA0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C0032480 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 *     HidpGetSessionSecurityState @ 0x1C0035420 (HidpGetSessionSecurityState.c)
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 *     HidpGetFastResumeDisableState @ 0x1C00370E4 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0037AC4 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0037C20 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00383DC (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C0039380 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00164E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00164E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00164E0: mov     [rsp+arg_0], rbx
 * 00000001C00164E5: mov     [rsp+arg_8], rbp
 * 00000001C00164EA: mov     [rsp+arg_10], rsi
 * 00000001C00164EF: push    rdi
 * 00000001C00164F0: push    r14
 * 00000001C00164F2: push    r15
 * 00000001C00164F4: sub     rsp, 30h
 * 00000001C00164F8: mov     r14d, r8d
 * 00000001C00164FB: mov     r15, rcx
 * 00000001C00164FE: mov     edi, r8d
 * 00000001C0016501: shr     rdi, 10h
 * 00000001C0016505: movzx   ebp, r9w
 * 00000001C0016509: lea     ebx, [r14-1]
 * 00000001C001650D: movzx   esi, dl
 * 00000001C0016510: mov     r10d, ebx
 * 00000001C0016513: and     ebx, 1Fh
 * 00000001C0016516: shr     r10, 5
 * 00000001C001651A: lea     rax, [rdi+rdi*4]
 * 00000001C001651E: and     r10d, 7FFh
 * 00000001C0016525: lea     r11, [r10+rax*4]
 * 00000001C0016529: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0016530: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0016535: bt      eax, ebx
 * 00000001C0016538: jnb     short loc_1C001656D
 * 00000001C001653A: lea     rcx, [rdi+rdi*4]
 * 00000001C001653E: add     rcx, rcx
 * 00000001C0016541: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016546: jb      short loc_1C001656D
 * 00000001C0016548: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001654F: mov     r9d, ebp
 * 00000001C0016552: and     [rsp+48h+var_28], 0
 * 00000001C0016558: mov     edx, 2Bh ; '+'
 * 00000001C001655D: mov     r8, [rsp+48h+arg_20]
 * 00000001C0016562: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016567: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001656D: and     [rsp+48h+var_20], 0
 * 00000001C0016573: mov     r8d, r14d
 * 00000001C0016576: mov     r9, [rsp+48h+arg_20]
 * 00000001C001657B: mov     edx, esi
 * 00000001C001657D: mov     rcx, r15
 * 00000001C0016580: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0016585: call    cs:__imp_WppAutoLogTrace
 * 00000001C001658C: nop     dword ptr [rax+rax+00h]
 * 00000001C0016591: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0016596: mov     rbp, [rsp+48h+arg_8]
 * 00000001C001659B: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00165A0: add     rsp, 30h
 * 00000001C00165A4: pop     r15
 * 00000001C00165A6: pop     r14
 * 00000001C00165A8: pop     rdi
 * 00000001C00165A9: retn
 */
