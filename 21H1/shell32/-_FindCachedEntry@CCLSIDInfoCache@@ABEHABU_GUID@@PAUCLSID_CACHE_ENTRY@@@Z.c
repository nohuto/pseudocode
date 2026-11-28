/*
 * XREFs of ?_FindCachedEntry@CCLSIDInfoCache@@ABEHABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE07F8
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z @ 0x69AE06A8 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z.c)
 */

int __thiscall CCLSIDInfoCache::_FindCachedEntry(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        struct CLSID_CACHE_ENTRY *a3)
{
  int v3; // ebx
  int v4; // eax
  int v6; // [esp-10h] [ebp-50h]
  int v7; // [esp-Ch] [ebp-4Ch]
  int v8; // [esp-8h] [ebp-48h]
  _QWORD v9[5]; // [esp+14h] [ebp-2Ch] BYREF

  v3 = 1;
  memset(&v9[2], 0, 24);
  *(struct _GUID *)v9 = *a2;
  v4 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (struct CLSID_CACHE_ENTRY *)v9, v6, v7, v8, 1);
  if ( v4 == -1 )
    return 0;
  qmemcpy(a3, g_pfn_DSA_GetItemPtr(hdsa, v4), 0x28u);
  return v3;
}
