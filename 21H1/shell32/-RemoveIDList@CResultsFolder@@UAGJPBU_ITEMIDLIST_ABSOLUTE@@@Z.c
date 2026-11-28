/*
 * XREFs of ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00
 * Callers:
 *     ?RemoveItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB3E40 (-RemoveItem@CResultsFolder@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69BB2670 (-FindFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K@Z @ 0x69BB3C80 (-RemoveFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_GetUnwrappedItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU1@PAPAU2@@Z @ 0x69BB44A9 (-_GetUnwrappedItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU1@PAPA.c)
 */

int __stdcall CResultsFolder::RemoveIDList(CResultsFolder *this, const ITEMIDLIST *pidl)
{
  ITEMIDLIST *v2; // eax
  ITEMIDLIST *v3; // ebx
  int Folder; // edi
  const struct _ITEMID_CHILD *ID; // eax
  struct IShellFolder **v7; // [esp+0h] [ebp-2Ch]
  struct _ITEMID_CHILD **v8; // [esp+4h] [ebp-28h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v10; // [esp+14h] [ebp-18h] BYREF
  void *v11; // [esp+18h] [ebp-14h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-10h] BYREF
  void *ppv; // [esp+20h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl2; // [esp+24h] [ebp-8h] BYREF

  pidl2 = pidl;
  v2 = ILClone(pidl);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  ILRemoveLastID(v2);
  Folder = CResultsFolder::FindFolder(this, v3, &v10);
  if ( Folder < 0 )
  {
    if ( SHBindToFolderIDListParentEx(0, pidl2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
             &v11) >= 0 )
      {
        Folder = _GetUnwrappedItem((struct IShellFolder *)&pidl2, 0, (struct _ITEMIDLIST_ABSOLUTE **)&pv, v7, v8);
        if ( Folder >= 0 )
        {
          Folder = CResultsFolder::FindFolder(this, pidl2, &v10);
          if ( Folder >= 0 )
            Folder = CResultsFolder::RemoveFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, v10);
          CoTaskMemFree(pv);
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  else
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
    Folder = CResultsFolder::RemoveFolderItem(this, ID, v10);
  }
  CoTaskMemFree(v3);
  return Folder;
}
