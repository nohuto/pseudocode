/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C0247620
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C960 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014CBB8 (WfpInitializeHashContext.c)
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
