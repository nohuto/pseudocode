/*
 * XREFs of IPSecCreateSaV6 @ 0x1C024CAA0
 * Callers:
 *     IPSecCreateSa @ 0x1C01800F4 (IPSecCreateSa.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpPoolAllocQualified @ 0x1C014AA9C (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV6(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x440uLL, (POOL_TYPE)512, 0x61733649u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV6");
  else
    memset(*a1, 0, 0x440uLL);
  return v3;
}
