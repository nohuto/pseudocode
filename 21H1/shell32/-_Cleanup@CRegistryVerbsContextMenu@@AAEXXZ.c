/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AAEXXZ @ 0x69949EC7
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EAE@XZ @ 0x69949C4F (--1CRegistryVerbsContextMenu@@EAE@XZ.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69949D20 (-Initialize@CRegistryVerbsContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CRegistryVerbsContextMenu::_Cleanup(CRegistryVerbsContextMenu *this)
{
  int v2; // eax

  if ( *((_DWORD *)this + 16) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 16), CRegistryVerbArray::_ReleaseItem, 0);
    *((_DWORD *)this + 16) = 0;
  }
  if ( *((_DWORD *)this + 15) )
  {
    RegCloseKey(*((HKEY *)this + 15));
    *((_DWORD *)this + 15) = 0;
  }
  SafeRelease<IFolderFilter>((int *)this + 11);
  SafeRelease<IFolderFilter>((int *)this + 12);
  if ( *((_DWORD *)this + 25) )
  {
    DeleteObject(*((HGDIOBJ *)this + 25));
    *((_DWORD *)this + 25) = 0;
  }
  v2 = *((_DWORD *)this + 26);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, GUID *, CRegistryVerbsContextMenu *, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      &CLSID_ShellFileDefExt,
      this,
      0);
  SafeRelease<IFolderFilter>((int *)this + 26);
}
