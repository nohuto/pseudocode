/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C0143F2C
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C0144A9C (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C022DE74 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C022FF44 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_OWORD *)(a1 + 24) = 0LL;
  }
}
