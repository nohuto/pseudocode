/*
 * XREFs of ?FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 */

HRESULT __stdcall CExplorerBrowser::FoundItem(CExplorerBrowser *this, IUnknown *punk, const ITEMIDLIST *a3)
{
  IUnknown *v3; // ebx
  HRESULT v4; // ebx
  int v5; // ecx
  CIDLNode **v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, struct _ITEMIDLIST_ABSOLUTE *, LPVOID *); // ecx
  struct _ITEMIDLIST_ABSOLUTE *v9; // [esp+Ch] [ebp-14h] BYREF
  void *ppvOut; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl2; // [esp+18h] [ebp-8h] BYREF

  v3 = punk;
  pv = punk;
  pidl2 = a3;
  if ( !*((_DWORD *)this + 63) || *((_DWORD *)this + 38) || *((_DWORD *)this + 39) )
    return -2147467259;
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 13),
         &CLSID_FolderViewHost,
         &_GUID_d92995f8_cf5e_4a76_bf59_ead39ea2b97e,
         &ppvOut) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, LPCITEMIDLIST))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           punk,
           pidl2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    if ( v4 == 1 )
      return v4;
    v3 = (IUnknown *)pv;
  }
  v4 = SHFullIDListFromFolderAndRelativeItem(v3, pidl2, (LPITEMIDLIST *)&v9);
  if ( v4 >= 0 )
  {
    v5 = *((_DWORD *)this + 61);
    pidl2 = (LPCITEMIDLIST)1;
    if ( v5 )
    {
      if ( CIDLTree::MatchOne(1, v9, &pidl2, v5) < 0 )
      {
        pidl2 = 0;
      }
      else
      {
        v6 = (CIDLNode **)*((_DWORD *)this + 61);
        pidl2 = (LPCITEMIDLIST)1;
        CIDLTree::RemoveData(v6, v9, 0);
      }
    }
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct _ITEMIDLIST_ABSOLUTE *, LPVOID *))(**((_DWORD **)this + 60) + 16);
    v4 = v7(v7, *((_DWORD *)this + 60), v9, &pv);
    if ( v4 >= 0 && pidl2 )
    {
      v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, LPCITEMIDLIST *))this + 10))(
             ***((_DWORD ***)this + 10),
             *((_DWORD *)this + 10),
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &pidl2);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, int, LPVOID *, _DWORD, int))(*(_DWORD *)&pidl2->mkid.cb + 64))(
               *(_DWORD *)(*(_DWORD *)&pidl2->mkid.cb + 64),
               pidl2,
               1,
               &pv,
               0,
               -2147483392);
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl2->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&pidl2->mkid.cb + 8),
          pidl2);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v9);
  }
  return v4;
}
