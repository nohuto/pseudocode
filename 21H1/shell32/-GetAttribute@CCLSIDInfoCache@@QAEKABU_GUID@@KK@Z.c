/*
 * XREFs of ?GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z @ 0x69AE0638
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190 (-CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@ABEKABUCLSID_CACHE_ENTRY@@KK@Z @ 0x69AE0B74 (-_QueryCallForAttributes@CCLSIDInfoCache@@ABEKABUCLSID_CACHE_ENTRY@@KK@Z.c)
 */

CCLSIDInfoCache *__thiscall CCLSIDInfoCache::GetAttribute(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4)
{
  CCLSIDInfoCache *v4; // ecx
  int v5; // edx
  _BYTE v7[16]; // [esp+4h] [ebp-2Ch] BYREF
  int v8; // [esp+14h] [ebp-1Ch]
  int v9; // [esp+18h] [ebp-18h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)v7, a2, (struct CLSID_CACHE_ENTRY *)v7);
  v4 = 0;
  v5 = v8 & 2;
  if ( v8 )
  {
    if ( (v8 & 1) != 0 )
    {
      v4 = (CCLSIDInfoCache *)(v9 & 0x20000000);
      v5 = (v9 & 0x20000000) == 0 ? v5 : 0;
    }
    if ( v5 )
      return (CCLSIDInfoCache *)CCLSIDInfoCache::_QueryCallForAttributes(
                                  v4,
                                  (const struct CLSID_CACHE_ENTRY *)v7,
                                  (unsigned int)v4,
                                  (unsigned int)v4);
  }
  return v4;
}
