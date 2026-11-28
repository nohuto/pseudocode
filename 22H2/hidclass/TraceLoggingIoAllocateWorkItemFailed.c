/*
 * XREFs of TraceLoggingIoAllocateWorkItemFailed @ 0x1C0019B6C
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateWorkItemFailed()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C0025DC7, v0, v1, 2u, &v2);
  }
}
