/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x1C0181F4C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C0185A94 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0186000 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C012C34C (LwEnqueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F79C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C0181CF8 (IPSecInitializePacketBatchQueue.c)
 *     IPSecAcquireLockSa @ 0x1C023C948 (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C023E4C4 (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  _QWORD ***v6; // rcx
  __int64 v7; // rbx
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v6 = *(_QWORD ****)(a1 + 976);
  v7 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !v6 )
  {
    IPSecAcquireLockSa(a1, &v13);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      v7 = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( v7 )
      {
        IPSecReleaseLockSa(v11, &v13);
        goto LABEL_7;
      }
    }
    IPSecReleaseLockSa(v11, &v13);
    v6 = *(_QWORD ****)(a1 + 976);
  }
  LwEnqueueEx(*v6, a2, a5);
LABEL_7:
  IPsecProcessAllBatchingQueuesForCurrentProcessor();
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecInsertPacketToPacketBatchQueue");
  return v7;
}
