/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C02486C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C6FC (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014C928 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
