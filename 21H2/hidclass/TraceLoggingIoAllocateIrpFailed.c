/*
 * XREFs of TraceLoggingIoAllocateIrpFailed @ 0x1C0019044
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x1C001CF24 (ReadPolledDevice.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 *     HidpInitializePingPongIrps @ 0x1C0035AF0 (HidpInitializePingPongIrps.c)
 *     HidpGetDeviceDescriptor @ 0x1C00365A8 (HidpGetDeviceDescriptor.c)
 *     HidpQueryDeviceCapabilities @ 0x1C00367E4 (HidpQueryDeviceCapabilities.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateIrpFailed()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0029058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = v1;
      v5 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C0029058, (unsigned __int8 *)dword_1C0024D63, v0, v1, 3u, &v3);
    }
  }
}
