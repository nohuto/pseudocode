/*
 * XREFs of ?_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BB470F
 * Callers:
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z @ 0x69BB1E70 (-AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 *     ?_GetUnwrappedItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU1@PAPAU2@@Z @ 0x69BB44A9 (-_GetUnwrappedItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU1@PAPA.c)
 */

int __thiscall CResultsFolder::_UnwrapItemAndAdd(
        CResultsFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  signed int UnwrappedItem; // edi
  struct IShellFolder **v7; // [esp+0h] [ebp-20h]
  struct _ITEMID_CHILD **v8; // [esp+4h] [ebp-1Ch]
  unsigned int v9; // [esp+Ch] [ebp-14h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v10; // [esp+10h] [ebp-10h] BYREF
  struct IShellFolder *v11; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  UnwrappedItem = _GetUnwrappedItem(
                    (int)a3,
                    (int)a2,
                    (struct IShellFolder *)&pv,
                    (const struct _ITEMID_CHILD *)&v11,
                    &v10,
                    v7,
                    v8);
  if ( UnwrappedItem >= 0 )
  {
    UnwrappedItem = CResultsFolder::_AddFolder(this, UnwrappedItem, (const struct _ITEMIDLIST_ABSOLUTE *)pv, &v9, v11);
    if ( UnwrappedItem >= 0 )
      UnwrappedItem = CResultsFolder::AddFolderItem((CResultsFolder *)((char *)this + 32), v10, v9, a4);
    CoTaskMemFree(pv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v11->lpVtbl->Release)(
      v11->lpVtbl->Release,
      v11);
    CoTaskMemFree(v10);
  }
  return UnwrappedItem;
}
