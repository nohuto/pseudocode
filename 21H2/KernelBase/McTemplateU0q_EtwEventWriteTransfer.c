/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer @ 0x1801182CC
 * Callers:
 *     PerfpEnumerateInstances @ 0x180118C5C (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x180119410 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x18011952C (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1801199C8 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18011772C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
