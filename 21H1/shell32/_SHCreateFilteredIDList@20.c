/*
 * XREFs of _SHCreateFilteredIDList@20 @ 0x69CB53A5
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A47E53 (-_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     _SHSetPropertyFilter@16 @ 0x69CB5479 (_SHSetPropertyFilter@16.c)
 *     _AppendFolderFiltersToIDList@12 @ 0x69CB8F52 (_AppendFolderFiltersToIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __thiscall SHCreateFilteredIDList(IShellFolder *this, int a2, int a3, LPITEMIDLIST *a4)
{
  HRESULT v5; // esi
  ITEMIDLIST *v6; // eax
  int v7; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-4h] BYREF

  *a4 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))this->lpVtbl->QueryInterface)(
         this->lpVtbl->QueryInterface,
         this,
         &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &ppv);
  if ( v5 >= 0 )
  {
    v6 = 0;
    pidl = 0;
    if ( a3 )
    {
      v5 = 0;
      v7 = 0;
      do
      {
        if ( v7 >= a3 )
          break;
        if ( v6 )
        {
          SafeRelease<ICapabilities>((int *)&ppv);
          v5 = SHBindToObject(this, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
          v6 = (ITEMIDLIST *)pidl;
        }
        if ( v5 >= 0 )
        {
          CoTaskMemFree(v6);
          v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, LPCITEMIDLIST *))(*(_DWORD *)ppv + 80))(
                 *(_DWORD *)(*(_DWORD *)ppv + 80),
                 ppv,
                 *(_DWORD *)(a2 + 4 * v7),
                 2,
                 0,
                 &pidl);
          v6 = (ITEMIDLIST *)pidl;
        }
        ++v7;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v5 = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, v6, a4);
        v6 = (ITEMIDLIST *)pidl;
      }
    }
    else
    {
      v5 = -2147024809;
    }
    CoTaskMemFree(v6);
    SafeRelease<ICapabilities>((int *)&ppv);
  }
  return v5;
}
