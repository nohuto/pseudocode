/*
 * XREFs of ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x18031DC64
 * Callers:
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x18031CC00 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18031D238 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InitMenuPopup(CRegistryVerbsContextMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  int i; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax

  v4 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 16);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    if ( *((HMENU *)g_pfn_DSA_GetItemPtr(v6, i) + 20) == a2 )
      return (unsigned int)CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
  }
  return v4;
}
