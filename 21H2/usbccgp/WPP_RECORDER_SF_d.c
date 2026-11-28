/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00047C0
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002F10 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C00030D0 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004110 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C00042C0 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004C60 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C00053C0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006AF0 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007274 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetStringDescriptor @ 0x1C0008D70 (GetStringDescriptor.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A1B0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     PoCallbackIdleSetDx @ 0x1C000AC00 (PoCallbackIdleSetDx.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AD80 (UsbcForwardIrpWithCompletion.c)
 *     AllocateIdleIrp @ 0x1C000BFA0 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E720 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F644 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0011280 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C00119C8 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0011DD0 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012340 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0012FD0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C001394C (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014588 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015BB8 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022BE0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0022EA0 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0024A80 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0024CF8 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0024EA0 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C00258B4 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C002601C (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0026278 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026420 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026CD0 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027508 (GetMsOs20DescriptorSet.c)
 *     GetConfigDescriptor @ 0x1C0027854 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00279F0 (GetMsExtendedConfigDescriptor.c)
 *     GetDeviceDescriptor @ 0x1C0027F6C (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0028150 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00285A0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002871C (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C00290E0 (CallNextDriverSync.c)
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 *     ParentFindAltConfiguration @ 0x1C002AD4C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AE48 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002AFDC (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002B0D4 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BDD4 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BFA4 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002C110 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002C6E8 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002CB1C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002CDD0 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002DBF4 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002E468 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E6C8 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002F1EC (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00047C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00047C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00047C0: mov     [rsp+arg_0], rbx
 * 00000001C00047C5: mov     [rsp+arg_8], rbp
 * 00000001C00047CA: mov     [rsp+arg_10], rsi
 * 00000001C00047CF: mov     [rsp+arg_18], rdi
 * 00000001C00047D4: push    r15
 * 00000001C00047D6: sub     rsp, 40h
 * 00000001C00047DA: mov     ebx, r8d
 * 00000001C00047DD: mov     r15, rcx
 * 00000001C00047E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00047E7: mov     edi, r8d
 * 00000001C00047EA: shr     rdi, 10h
 * 00000001C00047EE: lea     r11d, [rbx-1]
 * 00000001C00047F2: movzx   ebp, r9w
 * 00000001C00047F6: mov     r8d, r11d
 * 00000001C00047F9: movzx   esi, dl
 * 00000001C00047FC: shr     r8, 5
 * 00000001C0004800: and     r11d, 1Fh
 * 00000001C0004804: and     r8d, 7FFh
 * 00000001C000480B: lea     rax, [rdi+rdi*4]
 * 00000001C000480F: lea     r10, [r8+rax*4]
 * 00000001C0004813: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004818: bt      eax, r11d
 * 00000001C000481C: jb      loc_1C0010532
 * 00000001C0004822: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004827: lea     rax, [rsp+48h+arg_28]
 * 00000001C000482C: mov     [rsp+48h+var_10], 0
 * 00000001C0004835: mov     r8d, ebx
 * 00000001C0004838: mov     [rsp+48h+var_18], 4
 * 00000001C0004841: mov     edx, esi
 * 00000001C0004843: mov     [rsp+48h+var_20], rax
 * 00000001C0004848: mov     rcx, r15
 * 00000001C000484B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004850: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004857: nop     dword ptr [rax+rax+00h]
 * 00000001C000485C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0004861: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004866: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000486B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0004870: add     rsp, 40h
 * 00000001C0004874: pop     r15
 * 00000001C0004876: retn
 * 00000001C0010532: lea     rax, [rdi+rdi*4]
 * 00000001C0010536: shl     rax, 4
 * 00000001C001053A: add     rcx, rax
 * 00000001C001053D: cmp     [rcx+29h], sil
 * 00000001C0010541: jb      loc_1C0004822
 * 00000001C0010547: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C001054E: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010553: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010558: mov     r9d, ebp
 * 00000001C001055B: mov     rcx, [rcx+18h]
 * 00000001C001055F: mov     [rsp+48h+var_18], 0
 * 00000001C0010568: mov     [rsp+48h+var_20], 4
 * 00000001C0010571: mov     [rsp+48h+var_28], rdx
 * 00000001C0010576: mov     edx, 2Bh ; '+'
 * 00000001C001057B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010581: nop
 * 00000001C0010582: jmp     loc_1C0004822
 */
