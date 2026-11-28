/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006720
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002EC0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003080 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C00040C0 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004270 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004870 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C00051B0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00055E0 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006980 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007120 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetStringDescriptor @ 0x1C0008AF0 (GetStringDescriptor.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009F60 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A2E0 (ParentIdleNotificationCallback.c)
 *     PoCallbackIdleSetDx @ 0x1C000A9C0 (PoCallbackIdleSetDx.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AB40 (UsbcForwardIrpWithCompletion.c)
 *     AllocateIdleIrp @ 0x1C000BD60 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DB14 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000E81C (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0010470 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C0010BB8 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0010FC0 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011530 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C001209C (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0012A24 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C001367C (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0014CA8 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0021F50 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0023740 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C00239D0 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0024584 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C0024CFC (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0024F58 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025100 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C00259C4 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0025AB0 (InstallExtPropDesc.c)
 *     GetConfigDescriptor @ 0x1C00261FC (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026398 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00266E8 (GetMsOs20DescriptorSet.c)
 *     GetDeviceDescriptor @ 0x1C0026C24 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0026E00 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027270 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00273EC (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C0027DD0 (CallNextDriverSync.c)
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 *     ParentFindAltConfiguration @ 0x1C0029BA0 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0029C9C (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0029E48 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029F40 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002A8D4 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A9B0 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002AB80 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002ACEC (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002B2C4 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002B6FC (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002B9AC (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002C7C4 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002D064 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002D2C4 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006720
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006720
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006720: mov     [rsp+arg_0], rbx
 * 00000001C0006725: mov     [rsp+arg_8], rbp
 * 00000001C000672A: mov     [rsp+arg_10], rsi
 * 00000001C000672F: mov     [rsp+arg_18], rdi
 * 00000001C0006734: push    r15
 * 00000001C0006736: sub     rsp, 40h
 * 00000001C000673A: mov     ebx, r8d
 * 00000001C000673D: mov     r15, rcx
 * 00000001C0006740: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006747: mov     edi, r8d
 * 00000001C000674A: shr     rdi, 10h
 * 00000001C000674E: lea     r11d, [rbx-1]
 * 00000001C0006752: movzx   ebp, r9w
 * 00000001C0006756: mov     r8d, r11d
 * 00000001C0006759: movzx   esi, dl
 * 00000001C000675C: shr     r8, 5
 * 00000001C0006760: and     r11d, 1Fh
 * 00000001C0006764: and     r8d, 7FFh
 * 00000001C000676B: lea     rax, [rdi+rdi*4]
 * 00000001C000676F: lea     r10, [r8+rax*4]
 * 00000001C0006773: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006778: bt      eax, r11d
 * 00000001C000677C: jb      loc_1C000FACA
 * 00000001C0006782: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006787: lea     rax, [rsp+48h+arg_28]
 * 00000001C000678C: mov     [rsp+48h+var_10], 0
 * 00000001C0006795: mov     r8d, ebx
 * 00000001C0006798: mov     [rsp+48h+var_18], 4
 * 00000001C00067A1: mov     edx, esi
 * 00000001C00067A3: mov     [rsp+48h+var_20], rax
 * 00000001C00067A8: mov     rcx, r15
 * 00000001C00067AB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00067B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00067B7: nop     dword ptr [rax+rax+00h]
 * 00000001C00067BC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00067C1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00067C6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00067CB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00067D0: add     rsp, 40h
 * 00000001C00067D4: pop     r15
 * 00000001C00067D6: retn
 * 00000001C000FACA: lea     rax, [rdi+rdi*4]
 * 00000001C000FACE: shl     rax, 4
 * 00000001C000FAD2: add     rcx, rax
 * 00000001C000FAD5: cmp     [rcx+29h], sil
 * 00000001C000FAD9: jb      loc_1C0006782
 * 00000001C000FADF: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C000FAE6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000FAEB: mov     r8, [rsp+48h+arg_20]
 * 00000001C000FAF0: mov     r9d, ebp
 * 00000001C000FAF3: mov     rcx, [rcx+18h]
 * 00000001C000FAF7: mov     [rsp+48h+var_18], 0
 * 00000001C000FB00: mov     [rsp+48h+var_20], 4
 * 00000001C000FB09: mov     [rsp+48h+var_28], rdx
 * 00000001C000FB0E: mov     edx, 2Bh ; '+'
 * 00000001C000FB13: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FB19: nop
 * 00000001C000FB1A: jmp     loc_1C0006782
 */
