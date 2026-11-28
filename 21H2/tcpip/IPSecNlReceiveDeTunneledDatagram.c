/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C0249134
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpSignalIPsecDecryptComplete @ 0x1C012A73C (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IppInspectInjectReceive @ 0x1C015FDB0 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FDE0 (IppInspectInjectReceiveEx.c)
 *     IppGetMaxBatchSize @ 0x1C016BD20 (IppGetMaxBatchSize.c)
 *     IPSecPacketClearContextRcvPass1 @ 0x1C017E4E8 (IPSecPacketClearContextRcvPass1.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0182024 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0186000 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  int v10; // ebp
  _DWORD *SecurityContext; // r12
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  KIRQL v18; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v9 = *(_DWORD *)(a3 + 368);
    v10 = *(_DWORD *)(a3 + 372);
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1(a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      NetioReferenceNetBufferList(a2, v12);
      IppInspectInjectReceiveEx(a4, v9, v10, 0, a2, 1, v18, 0, 0);
      return v5;
    }
    v13 = IPsecAddRecvPacketToTunnelPacketQueue(a2, a3, a4, v9, v10);
    goto LABEL_10;
  }
  v14 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  v16 = v14;
  if ( !v14 )
  {
    v13 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_10:
    v5 = v13;
    if ( v13 )
      WfpReportErrorIPSec(v13, "IPSecNlReceiveDeTunneledDatagram");
    return v5;
  }
  *(_QWORD *)(v14 + 144) = 0LL;
  v5 = WfpSignalIPsecDecryptComplete(v14, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( v5 )
  {
    v5 = 0LL;
    IppInspectInjectReceive(a4, v9, v10, 0, v16);
  }
  return v5;
}
