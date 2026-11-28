/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A3F723 (-GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?HasWordWheel@@YGHPAUIShellItem@@@Z @ 0x69A40698 (-HasWordWheel@@YGHPAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     ?CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBGPAPAUIScope@@@Z @ 0x69B42568 (-CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_F.c)
 */

HRESULT __thiscall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  HRESULT ScopeFromLibraryDescription; // edi
  void *v3; // eax
  int ScopeFromUnknown; // edi
  int v5; // ecx
  int v7; // [esp-14h] [ebp-3Ch]
  int v8; // [esp-10h] [ebp-38h]
  int v9; // [esp-Ch] [ebp-34h]
  int v10; // [esp-8h] [ebp-30h]
  const struct _GUID *v11; // [esp+0h] [ebp-28h]
  void **v12; // [esp+4h] [ebp-24h]
  LPVOID v13; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv; // [esp+14h] [ebp-14h] BYREF
  struct IUnknown v15; // [esp+18h] [ebp-10h] BYREF
  void *v16; // [esp+1Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+20h] [ebp-8h] BYREF

  ScopeFromLibraryDescription = SHCreateItemFromIDList(this[18], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ScopeFromLibraryDescription >= 0 )
  {
    if ( HasWordWheel((_DWORD **)ppv) )
      goto LABEL_18;
    ScopeFromLibraryDescription = CoCreateInstance(
                                    &CLSID_ScopeFactory,
                                    0,
                                    1u,
                                    &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                    &v13);
    if ( ScopeFromLibraryDescription < 0 )
      goto LABEL_18;
    v15.__vftable = 0;
    if ( IsLibrary(ppv) )
    {
      ScopeFromLibraryDescription = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                                      *(_DWORD *)(*(_DWORD *)ppv + 12),
                                      ppv,
                                      0,
                                      &BHID_SFObject,
                                      &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                                      &v16);
      if ( ScopeFromLibraryDescription < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(v16, (int)ppv, v7, v8, v9, v10, (IUnknown **)&v15);
      v3 = v16;
    }
    else
    {
      if ( SHBindToObject(0, this[18], 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v16) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown((CDefView *)v16, &v15, v11, v12);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        if ( ScopeFromUnknown >= 0 )
          goto LABEL_12;
      }
      ScopeFromLibraryDescription = STORAGE_SHCreateShellItemArrayFromShellItem(
                                      (IShellItem *)ppv,
                                      &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      &pv);
      if ( ScopeFromLibraryDescription < 0 )
      {
LABEL_17:
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
LABEL_18:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return ScopeFromLibraryDescription;
      }
      ScopeFromLibraryDescription = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, GUID *, struct IUnknown *))(*(_DWORD *)v13 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v13 + 16),
                                      v13,
                                      pv,
                                      &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v15);
      v3 = pv;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    if ( ScopeFromLibraryDescription >= 0 )
    {
LABEL_12:
      ScopeFromLibraryDescription = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)ppv + 20))(
                                      *(_DWORD *)(*(_DWORD *)ppv + 20),
                                      ppv,
                                      0,
                                      &pv);
      if ( ScopeFromLibraryDescription >= 0 )
      {
        ScopeFromLibraryDescription = ReplaceSearchIDListScope(
                                        &this[18]->mkid.cb,
                                        8,
                                        v5,
                                        (const WCHAR *)pv,
                                        v15.__vftable,
                                        0,
                                        (const struct _ITEMIDLIST_ABSOLUTE *)&v16);
        if ( ScopeFromLibraryDescription >= 0 )
        {
          CoTaskMemFree((LPVOID)this[18]);
          this[18] = (LPCITEMIDLIST)v16;
        }
        CoTaskMemFree(pv);
      }
      (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v15.QueryInterface + 2))(
        *((_DWORD *)v15.QueryInterface + 2),
        v15.__vftable);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return ScopeFromLibraryDescription;
}
