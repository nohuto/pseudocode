/*
 * XREFs of IPSecAllocateOffloadSaParams @ 0x1C024D208
 * Callers:
 *     IPSecPlumbSa @ 0x1C024DE94 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaParams(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx

  v2 = WfpPoolAllocNonPaged(0x28uLL, 0x4F6F7449u, a1);
  v3 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecAllocateOffloadSaParams");
  }
  else
  {
    v4 = *a1;
    *(_OWORD *)v4 = 0LL;
    *(_OWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 32) = 0LL;
  }
  return v3;
}
