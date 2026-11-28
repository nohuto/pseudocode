/*
 * XREFs of IPSecIsSaZombie @ 0x1C023D2F4
 * Callers:
 *     IPsecCacheSA @ 0x1C0183B70 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0183D80 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
