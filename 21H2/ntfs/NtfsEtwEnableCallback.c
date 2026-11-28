/*
 * XREFs of NtfsEtwEnableCallback @ 0x1C01BA528
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0033240 (McGenControlCallbackV2.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002BA48 (McTemplateK0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     McTemplateK0phzr1_EtwWriteTransfer @ 0x1C004E6E0 (McTemplateK0phzr1_EtwWriteTransfer.c)
 */

char __fastcall NtfsEtwEnableCallback(__int64 a1, int a2)
{
  __int64 v2; // rcx
  char result; // al
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 i; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 1 )
  {
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      McTemplateK0_EtwWriteTransfer(v2, &NTFS_ETW_EVENT_RUNDOWN_START, &ActivityId);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    {
      ExAcquireResourceSharedLite(&Resource, 1u);
      for ( i = qword_1C0096FD8; (__int64 *)i != &qword_1C0096FD8; i = *(_QWORD *)i )
      {
        if ( *(_WORD *)(i - 8) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
          McTemplateK0phzr1_EtwWriteTransfer(
            v4,
            *(_WORD *)(i + 7888) >> 1,
            &ActivityId,
            v5,
            *(_WORD *)(i + 7888) >> 1,
            *(_QWORD *)(i + 7896));
      }
      ExReleaseResourceLite(&Resource);
    }
    result = Microsoft_Windows_NtfsEnableBits;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      return McTemplateK0_EtwWriteTransfer(v2, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
  }
  return result;
}
