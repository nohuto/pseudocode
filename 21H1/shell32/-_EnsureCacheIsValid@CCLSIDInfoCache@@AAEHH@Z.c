/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AAEHH@Z @ 0x69AE0780
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_IsValid@CCLSIDInfoCache@@ABEHXZ @ 0x69AE0969 (-_IsValid@CCLSIDInfoCache@@ABEHXZ.c)
 */

int __thiscall CCLSIDInfoCache::_EnsureCacheIsValid(CCLSIDInfoCache *this, int a2)
{
  int v2; // esi
  CCLSIDInfoCache *v3; // ecx

  v2 = 1;
  if ( !CCLSIDInfoCache::_IsValid(this) )
  {
    if ( !a2 )
      AcquireSRWLockExclusive(&g_clsidInfoCache);
    if ( !CCLSIDInfoCache::_IsValid(v3) )
    {
      if ( hdsa )
        CDSA_Base<tagITEMKEY>::Destroy(&hdsa);
      hdsa = DSA_Create(40, 64);
      if ( hdsa )
        dword_69D444C8 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v2 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
  }
  return v2;
}
