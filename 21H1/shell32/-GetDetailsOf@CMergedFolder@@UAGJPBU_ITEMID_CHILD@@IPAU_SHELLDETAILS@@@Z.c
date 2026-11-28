/*
 * XREFs of ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D (-SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304 (-_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IAEHI@Z @ 0x69B67687 (-_IsOurColumn@CMergedFolder@@IAEHI@Z.c)
 *     ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8 (-_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __stdcall CMergedFolder::GetDetailsOf(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  CMergedFolder *v4; // esi
  int Folder2; // edi
  unsigned int v6; // edx
  const struct COLUMN_INFO *v7; // ebx
  const struct _ITEMID_CHILD *v9; // ecx
  struct _SHELLDETAILS *v10; // eax
  const struct _ITEMID_CHILD *v12; // [esp+0h] [ebp-22Ch]
  struct _SHELLDETAILS *v13; // [esp+4h] [ebp-228h]
  LPVOID pv; // [esp+14h] [ebp-218h] BYREF
  struct _SHELLDETAILS *v15; // [esp+18h] [ebp-214h]
  struct IShellFolder2 *v16; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR psz[260]; // [esp+20h] [ebp-20Ch] BYREF

  v4 = this;
  Folder2 = -2147467259;
  v15 = a4;
  if ( !CMergedFolder::_IsOurColumn(this, a3) )
  {
    Folder2 = CMergedFolder::_GetFolder2(this, a2, (struct _ITEMID_CHILD **)&pv, &v16);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, LPCITEMIDLIST, UINT, SHELLDETAILS *), struct IShellFolder2 *, LPVOID, unsigned int, struct _SHELLDETAILS *))v16->lpVtbl->GetDetailsOf)(
                  v16->lpVtbl->GetDetailsOf,
                  v16,
                  pv,
                  a3,
                  v15);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v16->lpVtbl->Release)(
        v16->lpVtbl->Release,
        v16);
      CoTaskMemFree(pv);
      if ( Folder2 >= 0 )
        return Folder2;
      v4 = this;
    }
    if ( *((_DWORD *)v4 + 13) == -1 )
      *((_DWORD *)v4 + 13) = a3;
  }
  if ( CMergedFolder::_IsOurColumn(v4, a3) )
  {
    v7 = (const struct COLUMN_INFO *)(a3 - *((_DWORD *)v4 + 13));
    *(_DWORD *)(v6 + 8) = 2;
    *(_BYTE *)(v6 + 12) = 0;
    if ( !a2 )
      return SHGetDetailsOfInfo((int)&off_69828020, (const struct COLUMN_INFO *)1, v7, v6, (unsigned int)v12, v13);
    if ( CMergedFolder::_IsWrap(v12) >= 0 && !v7 )
    {
      Folder2 = CMergedFolder::_GetWhichFolderColumn(v4, v9, psz, (int)v9);
      if ( Folder2 >= 0 )
      {
        v10 = v15;
        v15->str.uType = 0;
        return SHStrDupW(psz, &v10->str.pOleStr);
      }
    }
  }
  return Folder2;
}
