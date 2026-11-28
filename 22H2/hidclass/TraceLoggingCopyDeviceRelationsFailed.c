/*
 * XREFs of TraceLoggingCopyDeviceRelationsFailed @ 0x1C001B15C
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C00334D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 */

void TraceLoggingCopyDeviceRelationsFailed()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C0025E20, v0, v1, 2u, &v2);
  }
}
