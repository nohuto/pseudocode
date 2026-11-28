/*
 * XREFs of ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QBEHPBUCLSID_CACHE_ENTRY@@HP6GH00J@ZJI@Z @ 0x69AE06A8
 * Callers:
 *     ?_FindCachedEntry@CCLSIDInfoCache@@ABEHABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE07F8 (-_FindCachedEntry@CCLSIDInfoCache@@ABEHABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_CompareEntries@CCLSIDInfoCache@@CGHPBUCLSID_CACHE_ENTRY@@0J@Z @ 0x69AE0C1E (-s_CompareEntries@CCLSIDInfoCache@@CGHPBUCLSID_CACHE_ENTRY@@0J@Z.c)
 */

int __thiscall CDSA_Base<CLSID_CACHE_ENTRY>::Search(
        HDSA *this,
        struct CLSID_CACHE_ENTRY *Buf1,
        int a3,
        int a4,
        int a5,
        char a6)
{
  int v6; // ebx
  int v7; // esi
  const struct CLSID_CACHE_ENTRY *ItemPtr; // eax
  int v10; // eax
  int v11; // edi
  int v12; // edx
  int v13; // ebx
  const struct CLSID_CACHE_ENTRY *v14; // eax
  int v15; // eax
  int v16; // ebx
  const struct CLSID_CACHE_ENTRY *v17; // eax
  int v18; // [esp+8h] [ebp-8h]
  HDSA *v19; // [esp+Ch] [ebp-4h]

  v19 = this;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  v7 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v6 <= 0 )
      return -1;
    while ( 1 )
    {
      ItemPtr = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*this, v7);
      if ( !CCLSIDInfoCache::s_CompareEntries(Buf1, ItemPtr, 0) )
        break;
      this = v19;
      if ( ++v7 >= v6 )
        return -1;
    }
    return v7;
  }
  v10 = 0;
  v11 = -1;
  v12 = 0;
  v18 = 0;
  v13 = v6 - 1;
  if ( v13 < 0 )
  {
LABEL_16:
    if ( (a6 & 6) != 0 )
    {
      v11 = v10;
      if ( v12 <= 0 )
        return v7;
    }
    return v11;
  }
  while ( 1 )
  {
    v7 = (v13 + v10) / 2;
    v14 = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*this, v7);
    v15 = CCLSIDInfoCache::s_CompareEntries(Buf1, v14, 0);
    v12 = v15;
    if ( v15 >= 0 )
      break;
    v10 = v18;
    v13 = v7 - 1;
LABEL_15:
    this = v19;
    if ( v10 > v13 )
      goto LABEL_16;
  }
  if ( v15 > 0 )
  {
    v10 = v7 + 1;
    v18 = v7 + 1;
    goto LABEL_15;
  }
  if ( v7 > 0 )
  {
    do
    {
      v16 = v7 - 1;
      v17 = (const struct CLSID_CACHE_ENTRY *)g_pfn_DSA_GetItemPtr(*v19, v7 - 1);
      if ( CCLSIDInfoCache::s_CompareEntries(Buf1, v17, 0) )
        break;
      --v7;
    }
    while ( v16 > 0 );
  }
  return v7;
}
