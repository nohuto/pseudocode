/*
 * XREFs of ?FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CF94E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69CF944B (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST.c)
 *     ?s_IsItemValidWallpaper@CFileSource@@SG_NPAUIShellItem@@@Z @ 0x69CFA72A (-s_IsItemValidWallpaper@CFileSource@@SG_NPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CNamespaceWalkFilter::FoundItem(HDPA **this, struct IShellFolder *psfParent, const ITEMIDLIST *pidl)
{
  HRESULT appended; // edi
  int v4; // ecx
  struct IShellItem *v6; // [esp+0h] [ebp-Ch]
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF
  void *ppvItem; // [esp+8h] [ebp-4h] BYREF

  appended = SHCreateItemWithParent(0, psfParent, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( appended >= 0 )
  {
    if ( CFileSource::s_IsItemValidWallpaper(v6) )
    {
      appended = SHGetIDListFromObject((IUnknown *)ppvItem, &ppidl);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(this[2], ppidl, v4);
        if ( appended < 0 )
          CoTaskMemFree(ppidl);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return appended;
}
