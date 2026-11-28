/*
 * XREFs of memset @ 0x1C00229C0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001EEC (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001FE0 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C00051D0 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_ResumeUsbController @ 0x1C00053C0 (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006BB4 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007DF4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C00085D0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00092F0 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_InitializeDevice @ 0x1C000950C (USBPORT_InitializeDevice.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009A3C (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000A624 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000CA00 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016170 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C001844C (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_AllocateWorkItem @ 0x1C00185C0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0018968 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_GetIdString @ 0x1C00195CC (USBPORT_GetIdString.c)
 *     USBPORT_InitStateVars @ 0x1C0019C4C (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C001A0BC (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001AE5C (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C001B2C8 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C001B740 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C001B98C (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_GetResources @ 0x1C001C11C (USBPORT_GetResources.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C001C3CC (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001CD24 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D238 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_LogAlloc @ 0x1C001D66C (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C001D6FC (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C001D7D4 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C001D9D0 (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C001DB64 (MPx_InitializeHsbTt.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001EFC0 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001F6B4 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002027C (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0020DF0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_Initialize @ 0x1C00210BC (USBPORT_Initialize.c)
 *     USBPORT_InitLookasideLists @ 0x1C0021468 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C00219F0 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C0021C8C (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C0021F00 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00326CC (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0032AE0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C00333AC (USBPORT_StopDevice.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0033AAC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034750 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034884 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034B14 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034F60 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00361DC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C00382C0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0038944 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003C450 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003D1C0 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_SendCommandEx @ 0x1C003D3BC (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003E668 (USBPORT_RundownHostController.c)
 *     USBPORT_GetSymbolicName @ 0x1C003EE18 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003F30C (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003F454 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetControllerKey @ 0x1C0040190 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040340 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
