/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C023D0B4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0181FA8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C023EAB8 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 0x73697049u, (_QWORD *)(a1 + 512));
    if ( inserted || (*(_OWORD *)*v2 = 0LL, (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0) )
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage");
  }
  return inserted;
}
