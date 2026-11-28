/*
 * XREFs of IPSecIsSaZombie @ 0x1C023D2E4
 * Callers:
 *     IPsecCacheSA @ 0x1C0185484 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0185694 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
