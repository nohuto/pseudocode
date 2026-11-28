/*
 * XREFs of ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879
 * Callers:
 *     _GetCLSIDExtensionForName@12 @ 0x69A64817 (_GetCLSIDExtensionForName@12.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z @ 0x69AE0638 (-GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z.c)
 *     _SHQueryShellFolderValue@8 @ 0x69AE0CD0 (_SHQueryShellFolderValue@8.c)
 *     ?GetChildClassID@CUniversalDelegateFolder@@MAGJPAU_GUID@@PAUIPropertyBag@@@Z @ 0x69B92D60 (-GetChildClassID@CUniversalDelegateFolder@@MAGJPAU_GUID@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z @ 0x69AE06A8 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AAEHH@Z @ 0x69AE0780 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AAEHH@Z.c)
 *     ?_FindCachedEntry@CCLSIDInfoCache@@ABEHABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE07F8 (-_FindCachedEntry@CCLSIDInfoCache@@ABEHABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_IsEntry@CCLSIDInfoCache@@ABEHABU_GUID@@H@Z @ 0x69AE092D (-_IsEntry@CCLSIDInfoCache@@ABEHABU_GUID@@H@Z.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@ABEXPAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE097D (-_LoadValuesFromRegistry@CCLSIDInfoCache@@ABEXPAUCLSID_CACHE_ENTRY@@@Z.c)
 */

void __thiscall CCLSIDInfoCache::_GetEntry(CCLSIDInfoCache *this, const struct _GUID *a2, struct _GUID *pitem)
{
  CCLSIDInfoCache *v3; // ecx
  CCLSIDInfoCache *v4; // ecx
  int CachedEntry; // esi
  CCLSIDInfoCache *v6; // ecx
  CCLSIDInfoCache *v7; // ecx
  int v8; // esi
  CCLSIDInfoCache *v9; // ecx
  int v10; // [esp-10h] [ebp-20h]
  int v11; // [esp-Ch] [ebp-1Ch]
  int v12; // [esp-8h] [ebp-18h]

  memset(pitem, 0, 0x28u);
  if ( CCLSIDInfoCache::_EnsureCacheIsValid(0, 0) )
  {
    AcquireSRWLockShared(&g_clsidInfoCache);
    CachedEntry = CCLSIDInfoCache::_FindCachedEntry(v4, a2, (struct CLSID_CACHE_ENTRY *)pitem);
    ReleaseSRWLockShared(&g_clsidInfoCache);
    if ( !CachedEntry )
    {
      *pitem = *a2;
      CCLSIDInfoCache::_LoadValuesFromRegistry(v6, (struct CLSID_CACHE_ENTRY *)pitem);
      AcquireSRWLockExclusive(&g_clsidInfoCache);
      if ( CCLSIDInfoCache::_EnsureCacheIsValid(v7, 1) )
      {
        v8 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (struct CLSID_CACHE_ENTRY *)pitem, v10, v11, v12, 3);
        if ( !CCLSIDInfoCache::_IsEntry(v9, a2, v8) )
          g_pfn_DSA_InsertItem(hdsa, v8, pitem);
      }
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
    }
  }
  else
  {
    *pitem = *a2;
    CCLSIDInfoCache::_LoadValuesFromRegistry(v3, (struct CLSID_CACHE_ENTRY *)pitem);
  }
}
