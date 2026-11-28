/*
 * XREFs of IPsecStartOffloadHeurestics @ 0x1C024FCC8
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpStartTimer @ 0x1C014CAD0 (WfpStartTimer.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C018422C (IPsecItomModifyFlagsAtomic.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C0244D7C (IPsecAllocateAndFillRebalanceContext.c)
 */

__int64 __fastcall IPsecStartOffloadHeurestics(__int64 a1)
{
  __int64 v1; // rbx
  signed __int32 *v2; // rsi
  __int64 v3; // r10
  __int64 v4; // rax
  char *v5; // rdi
  __int64 result; // rax
  char *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  if ( gIPsecOffloadStatus )
    return v1;
  if ( *(_DWORD *)(a1 + 64) != 2 )
    return v1;
  v2 = (signed __int32 *)(a1 + 192);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 192), 2, 1) )
    return v1;
  v4 = IPsecAllocateAndFillRebalanceContext(v3, (void **)&v7);
  v5 = v7;
  v1 = v4;
  if ( v4
    || (result = WfpStartTimer(
                   (__int64)IPSecRebalanceOffloadedSas,
                   1u,
                   (_LIST_ENTRY *)v7,
                   dword_1C020B400,
                   (PKTIMER)(v7 + 8)),
        (v1 = result) != 0) )
  {
    if ( v5 )
    {
      v7 = v5;
      WfpNamedPoolFree(0x63527349u, (PVOID *)&v7);
    }
    if ( v1 )
    {
      IPsecItomModifyFlagsAtomic(v2, 2, 0);
      WfpReportErrorIPSec(v1, "IPsecStartOffloadHeurestics");
    }
    return v1;
  }
  return result;
}
