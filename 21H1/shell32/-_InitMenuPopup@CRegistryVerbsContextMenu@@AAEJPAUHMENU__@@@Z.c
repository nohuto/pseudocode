/*
 * XREFs of ?_InitMenuPopup@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@@Z @ 0x69B1763C
 * Callers:
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UAGJIIJPAJ@Z @ 0x69B16B30 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UAGJIIJPAJ@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z @ 0x69B16FA5 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z.c)
 */

HRESULT __thiscall CRegistryVerbsContextMenu::_InitMenuPopup(CRegistryVerbsContextMenu *this, HMENU a2)
{
  int v3; // edi
  int i; // esi
  struct _DSA *v5; // eax
  int v6; // ecx

  v3 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DSA *)*((_DWORD *)this + 16);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    if ( *((HMENU *)g_pfn_DSA_GetItemPtr(v5, i) + 36) == a2 )
      return CRegistryVerbsContextMenu::_EnsureSubMenuHandler((HDSA *)this, i);
  }
  return v3;
}
