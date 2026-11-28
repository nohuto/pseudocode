/*
 * XREFs of memset @ 0x1C0022480
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C0004CE8 (Etw_UcxDeviceTreeRundown.c)
 *     Xrb_Allocate @ 0x1C0009700 (Xrb_Allocate.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000A9A8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000AC08 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C000AFD4 (USBPORTStyle_UserGetControllerKey.c)
 *     StateMachineEngine_Init @ 0x1C000B8C8 (StateMachineEngine_Init.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000BA48 (Controller_ForwardProgressWorkItemAllocate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D850 (RootHub_EvtUSBDInterfaceRequest.c)
 *     McGenControlCallbackV2 @ 0x1C000DF90 (McGenControlCallbackV2.c)
 *     Etw_EnableCallback @ 0x1C000E100 (Etw_EnableCallback.c)
 *     Endpoint_Create @ 0x1C000E7A0 (Endpoint_Create.c)
 *     DefaultEndpoint_Create @ 0x1C000EA30 (DefaultEndpoint_Create.c)
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C00113B0 (UsbDevice_RegisterCompositeDevice.c)
 *     DriverEntry @ 0x1C0012410 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0014250 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0014A28 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0017BC0 (_UcxUsbDeviceInitSetEventCallbacks.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C001AE38 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 *     Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C001F8B0 (Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate.c)
 *     Xrb_IsochAllocateInternal @ 0x1C001FB68 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C001FDE0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020290 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C00206A0 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     Wmi_Create @ 0x1C00219B4 (Wmi_Create.c)
 *     Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C0021AC0 (Wmi_WdfEvtWmiInstanceQueryInstance.c)
 *     WppTraceCallback @ 0x1C002E2E0 (WppTraceCallback.c)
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
