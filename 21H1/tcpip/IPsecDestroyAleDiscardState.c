/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C017EA4C
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0125100 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013DF74 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F56C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0180380 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0003BA0 (WfpAleFreePeerTargetName.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183A98 (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  void **v5; // rax
  __int64 v6; // rcx

  v3 = a1 + 1;
  v5 = (void **)a1[1];
  if ( v5 )
  {
    if ( v5[1] )
      WfpPoolFree(v5 + 1);
    WfpPoolFree(v3);
    *v3 = 0LL;
  }
  v6 = (__int64)a1[17];
  if ( v6 )
    WfpAleFreePeerTargetName(v6);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2, a2, a3);
  return memset(a1, 0, 0x98uLL);
}
