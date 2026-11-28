/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00067D0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C000286C (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C0003440 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003B60 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D20 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004110 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C00042C0 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0004880 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0006E00 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C0007640 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007D50 (ParseUSBInterfaceAssociationDescriptors.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0008A70 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0008B20 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C0009F30 (BuildSelectConfigUrb.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2E8 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C5C0 (AllocateWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E410 (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E720 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F644 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0011610 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0011AC0 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011DD0 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C00136F8 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C001386C (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C0014970 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0014AE4 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0014D10 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014E54 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C00155A0 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00156EC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015930 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015F70 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001616C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0016430 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0016550 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016618 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C0022EA0 (QueryParentDeviceRelations.c)
 *     PauseIdleTimer @ 0x1C0023120 (PauseIdleTimer.c)
 *     StartIdleTimer @ 0x1C00233A0 (StartIdleTimer.c)
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     GetParentFdoCapabilities @ 0x1C0024CF8 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 *     CreateFunctionList @ 0x1C0025A70 (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C0025BB0 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C002601C (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026CD0 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027508 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00279F0 (GetMsExtendedConfigDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C0027D30 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0028870 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 *     StopIdleTimer @ 0x1C0029D80 (StopIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F30 (ResumeIdleTimerWorker.c)
 *     FreeParentFDOResources @ 0x1C002AB70 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002B0D4 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B848 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00067D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00067D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00067D0: mov     [rsp+arg_0], rbx
 * 00000001C00067D5: mov     [rsp+arg_8], rbp
 * 00000001C00067DA: mov     [rsp+arg_10], rsi
 * 00000001C00067DF: mov     [rsp+arg_18], rdi
 * 00000001C00067E4: push    r15
 * 00000001C00067E6: sub     rsp, 30h
 * 00000001C00067EA: mov     ebx, r8d
 * 00000001C00067ED: mov     r15, rcx
 * 00000001C00067F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00067F7: mov     edi, r8d
 * 00000001C00067FA: shr     rdi, 10h
 * 00000001C00067FE: lea     r11d, [rbx-1]
 * 00000001C0006802: movzx   ebp, r9w
 * 00000001C0006806: mov     r8d, r11d
 * 00000001C0006809: movzx   esi, dl
 * 00000001C000680C: shr     r8, 5
 * 00000001C0006810: and     r11d, 1Fh
 * 00000001C0006814: and     r8d, 7FFh
 * 00000001C000681B: lea     rax, [rdi+rdi*4]
 * 00000001C000681F: lea     r10, [r8+rax*4]
 * 00000001C0006823: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006828: bt      eax, r11d
 * 00000001C000682C: jb      loc_1C00108AC
 * 00000001C0006832: mov     r9, [rsp+38h+arg_20]
 * 00000001C0006837: mov     r8d, ebx
 * 00000001C000683A: mov     [rsp+38h+var_10], 0
 * 00000001C0006843: mov     edx, esi
 * 00000001C0006845: mov     rcx, r15
 * 00000001C0006848: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000684D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006854: nop     dword ptr [rax+rax+00h]
 * 00000001C0006859: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000685E: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006863: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0006868: mov     rdi, [rsp+38h+arg_18]
 * 00000001C000686D: add     rsp, 30h
 * 00000001C0006871: pop     r15
 * 00000001C0006873: retn
 * 00000001C00108AC: lea     rax, [rdi+rdi*4]
 * 00000001C00108B0: shl     rax, 4
 * 00000001C00108B4: add     rcx, rax
 * 00000001C00108B7: cmp     [rcx+29h], sil
 * 00000001C00108BB: jb      loc_1C0006832
 * 00000001C00108C1: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C00108C8: mov     r9d, ebp
 * 00000001C00108CB: mov     r8, [rsp+38h+arg_20]
 * 00000001C00108D0: mov     edx, 2Bh ; '+'
 * 00000001C00108D5: mov     rcx, [rcx+18h]
 * 00000001C00108D9: mov     [rsp+38h+var_18], 0
 * 00000001C00108E2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00108E8: nop
 * 00000001C00108E9: jmp     loc_1C0006832
 */
