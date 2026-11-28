/*
 * XREFs of ?s_CompareEntries@CCLSIDInfoCache@@CGHPBUCLSID_CACHE_ENTRY@@0J@Z @ 0x69AE0C1E
 * Callers:
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z @ 0x69AE06A8 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall CCLSIDInfoCache::s_CompareEntries(
        const struct CLSID_CACHE_ENTRY *Buf1,
        const struct CLSID_CACHE_ENTRY *Buf2,
        int a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 16;
  return memcmp(Buf1, Buf2, _FFFFFFFC);
}
