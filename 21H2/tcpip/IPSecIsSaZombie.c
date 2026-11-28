/*
 * XREFs of IPSecIsSaZombie @ 0x1C023E304
 * Callers:
 *     IPsecCacheSA @ 0x1C01855F0 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0185800 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
