/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0@Z @ 0x698FD7FD
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z @ 0x698FD717 (-AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z @ 0x698FDA19 (-_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CRegistryVerbArray::_AddEnumKeys(HDSA *this, HKEY a2, HKEY a3)
{
  DWORD v4; // ebx
  LSTATUS i; // eax
  int j; // esi
  CRegistryVerbArray *v7; // ecx
  const WCHAR *ItemPtr; // eax
  size_t v9; // [esp-4h] [ebp-C4h]
  _BYTE v10[8]; // [esp+18h] [ebp-A8h] BYREF
  WCHAR Name[76]; // [esp+20h] [ebp-A0h] BYREF
  DWORD cchName; // [esp+B8h] [ebp-8h] BYREF

  LODWORD(v9) = 160;
  memset(v10, 0, v9);
  cchName = 64;
  v4 = 0;
  for ( i = RegEnumKeyExW(a2, 0, Name, &cchName, 0, 0, 0, 0); !i; i = RegEnumKeyExW(a2, v4, Name, &cchName, 0, 0, 0, 0) )
  {
    cchName = 64;
    for ( j = 0; j < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this); ++j )
    {
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*this, j);
      if ( !StrCmpICW(Name, ItemPtr + 4) )
        goto LABEL_3;
    }
    CRegistryVerbArray::_AppendItem(v7, a3, (struct REGISTRY_VERB_ITEM *)v10);
LABEL_3:
    ++v4;
  }
}
