/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C0015F74
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x1C00090F0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0009490 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D850 (RootHub_EvtUSBDInterfaceRequest.c)
 *     RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0013D60 (RootHub_Evt20USBDIQueryInterfaceRequest.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0014250 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Usbd_BusQueryBusInformation @ 0x1C001DE00 (Usbd_BusQueryBusInformation.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C001E820 (_UcxStaticStreamsSetStreamInfo.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C001F538 (UsbUserIoctl_CheckAndSetParamLength.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va);
}
