/*
 * XREFs of PciTraceLogUninitialize @ 0x1C00692B4
 * Callers:
 *     PciDriverUnload @ 0x1C00658A0 (PciDriverUnload.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C0017B30 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017B64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

__int64 PciTraceLogUninitialize()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  REGHANDLE v3; // rcx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  const char *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0033288 > 5 && tlgKeywordOn() )
  {
    v8 = 0;
    v6 = "PCI TraceLogging Disabled!";
    v7 = 27;
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C002C594, v1, v2, 3u, &v5);
  }
  v3 = RegHandle;
  RegHandle = 0LL;
  dword_1C0033288 = 0;
  EtwUnregister(v3);
  return 0LL;
}
