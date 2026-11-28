/*
 * XREFs of IPSecCreateNegotiationContext @ 0x1C024ACFC
 * Callers:
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024F4A0 (IPSecUpcallNotifySaNegotiation.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C630 (WfpAllocFromNPagedLookasideList.c)
 */

__int64 __fastcall IPSecCreateNegotiationContext(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WfpAllocFromNPagedLookasideList(&stru_1C0207240, &v6);
  v3 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecCreateNegotiationContext");
  }
  else
  {
    v4 = v6;
    memset(v6, 0, 0x50uLL);
    *a1 = v4;
  }
  return v3;
}
