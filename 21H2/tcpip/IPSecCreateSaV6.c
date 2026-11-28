/*
 * XREFs of IPSecCreateSaV6 @ 0x1C024DB30
 * Callers:
 *     IPSecCreateSa @ 0x1C0181B44 (IPSecCreateSa.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpPoolAllocQualified @ 0x1C014C308 (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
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
