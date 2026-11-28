/*
 * XREFs of ?Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76580 (-Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69C99B24 (-GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLibraryFolderContextMenu::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int Item; // edi
  int (__thiscall *v5)(_DWORD, LPVOID, unsigned int *); // ecx
  BOOL v6; // eax
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  if ( ShouldNavPaneShowAllFolders() || CContextMenuExtensionImpl::Initialize(this, a2, a3, a4) )
    return -2147467259;
  Item = CContextMenuExtensionImpl::GetItem(
           (CContextMenuExtensionImpl *)(this - 1),
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           this + 8);
  if ( Item >= 0 )
  {
    Item = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)this[8] + 12))(
             *(_DWORD *)(*(_DWORD *)this[8] + 12),
             this[8],
             0,
             &BHID_SFObject,
             &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
             (char *)this + 28);
    if ( Item >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)this[7] + 40);
      v6 = v5(v5, this[7], &v8) >= 0 && (v8 & 1) != 0;
      this[6] = (LPVOID)v6;
    }
  }
  return Item;
}
