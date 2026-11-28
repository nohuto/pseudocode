/*
 * XREFs of ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00
 * Callers:
 *     ?AddItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB20B0 (-AddItem@CResultsFolder@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z @ 0x69BB1E70 (-AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z.c)
 *     ?ILBitsIsEqual@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB3285 (-ILBitsIsEqual@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BB470F (-_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 */

HRESULT __stdcall CResultsFolder::AddIDList(CResultsFolder *this, const ITEMIDLIST *pidl, struct _ITEMID_CHILD **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // eax
  struct _ITEMIDLIST_ABSOLUTE *v4; // esi
  LPVOID *v5; // eax
  const struct _ITEMID_CHILD *ID; // eax
  int v7; // eax
  HRESULT v8; // edi
  int v9; // eax
  CResultsFolder *v10; // ecx
  int v11; // eax
  void *v12; // ecx
  unsigned __int16 *v13; // esi
  void *v15; // [esp-4h] [ebp-30h]
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v17; // [esp+4h] [ebp-28h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-18h] BYREF
  struct _ITEMID_CHILD **v19; // [esp+18h] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE *v20; // [esp+1Ch] [ebp-10h]
  LPCITEMIDLIST v21; // [esp+20h] [ebp-Ch] BYREF
  void *ppv; // [esp+24h] [ebp-8h] BYREF

  v21 = pidl;
  v19 = a3;
  if ( a3 )
    *a3 = 0;
  v3 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(pidl);
  v4 = v3;
  v20 = v3;
  if ( !v3 )
    return -2147024882;
  ILRemoveLastID((LPITEMIDLIST)v3);
  v5 = (LPVOID *)((char *)this + 124);
  if ( *((_DWORD *)this + 31) )
  {
    if ( ILBitsIsEqual(v16, v17) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(v21);
      if ( *((_DWORD *)this + 33) )
        v7 = CResultsFolder::_UnwrapItemAndAdd(
               (CResultsFolder *)((char *)this - 32),
               *((struct IShellFolder **)this + 33),
               ID,
               a3);
      else
        v7 = CResultsFolder::AddFolderItem(this, ID, *((_DWORD *)this + 32), a3);
      v8 = v7;
      goto LABEL_19;
    }
    v5 = (LPVOID *)((char *)this + 124);
  }
  CoTaskMemFree(*v5);
  *((_DWORD *)this + 31) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 33);
  v8 = SHBindToFolderIDListParentEx(0, v21, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v8 >= 0 )
  {
    v9 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPCITEMIDLIST *))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
           &v21);
    v10 = (CResultsFolder *)((char *)this - 32);
    if ( v9 < 0 )
    {
      v13 = (unsigned __int16 *)v20;
      v8 = CResultsFolder::_AddFolder(v10, v20, (unsigned int *)this + 32, (struct IShellFolder *)ppv);
      if ( v8 < 0 )
      {
LABEL_18:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        v4 = v20;
        goto LABEL_19;
      }
      v8 = CResultsFolder::AddFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, *((_DWORD *)this + 32), v19);
    }
    else
    {
      v11 = CResultsFolder::_UnwrapItemAndAdd(
              v10,
              (struct IShellFolder *)ppv,
              (const struct _ITEMID_CHILD *)ppidlLast,
              v19);
      v12 = ppv;
      v8 = v11;
      v15 = ppv;
      *((_DWORD *)this + 33) = ppv;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v15);
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&v21->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&v21->mkid.cb + 8),
        v21);
      v13 = (unsigned __int16 *)v20;
    }
    if ( v8 >= 0 )
      SHILClone((_DWORD *)this + 31, v13, (int)v13);
    goto LABEL_18;
  }
LABEL_19:
  CoTaskMemFree(v4);
  return v8;
}
