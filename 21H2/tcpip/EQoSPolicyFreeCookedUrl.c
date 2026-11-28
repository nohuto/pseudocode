/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C0143CA8
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C0144818 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C022EF94 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C0231064 (EQoSpProcessOnePolicy.c)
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
