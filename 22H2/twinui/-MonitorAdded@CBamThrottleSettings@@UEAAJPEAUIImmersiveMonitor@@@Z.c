/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180177660
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

__int64 __fastcall CBamThrottleSettings::MonitorAdded(CBamThrottleSettings *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1805B5C88 > 5 )
  {
    v3 = a2;
    v4[4] = &v3;
    v6 = 0;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1805B5C88,
      (unsigned __int8 *)dword_1804DE67F,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return 0LL;
}
