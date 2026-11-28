/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z @ 0x69B1716D
 * Callers:
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z @ 0x69904B8C (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ @ 0x69925DB0 (-_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

unsigned int __thiscall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, LPCWSTR pszStr1)
{
  unsigned int i; // esi
  const WCHAR *ItemPtr; // eax

  for ( i = 0; i < CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[16], i);
    if ( !StrCmpICW(pszStr1, ItemPtr + 4) )
      return i;
  }
  return -1;
}
