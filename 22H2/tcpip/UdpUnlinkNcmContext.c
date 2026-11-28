/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C011BF40
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00FF60C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rdx
  unsigned __int128 v5; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 20);
    v5 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v5,
      a1,
      0,
      (v2 & 4) != 0,
      0,
      0,
      0,
      0);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    v3 = (_QWORD *)(a1 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
    }
  }
  return 0LL;
}
