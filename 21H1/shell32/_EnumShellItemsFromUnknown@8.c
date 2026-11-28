/*
 * XREFs of _EnumShellItemsFromUnknown@8 @ 0x69A646B5
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumShellItemsFromHDROPDataObject@8 @ 0x69A644F6 (_EnumShellItemsFromHDROPDataObject@8.c)
 *     _EnumShellItemsFromHIDADataObject@8 @ 0x69A645C9 (_EnumShellItemsFromHIDADataObject@8.c)
 */

int __fastcall EnumShellItemsFromUnknown(IUnknown *a1, void **a2)
{
  int v3; // edi
  void *v4; // eax
  void *v7; // [esp+10h] [ebp-14h] BYREF
  void *v8; // [esp+14h] [ebp-10h] BYREF
  void *v9; // [esp+18h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
         a2);
  if ( v3 < 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
           a1->QueryInterface,
           a1,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v9) >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v9 + 36))(
             *(_DWORD *)(*(_DWORD *)v9 + 36),
             v9,
             a2);
      v4 = v9;
LABEL_10:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      return v3;
    }
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
           a1->QueryInterface,
           a1,
           &_GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           &v7) >= 0 )
    {
      v3 = EnumShellItemsFromEnumFullIdList(v7, a2);
      v4 = v7;
      goto LABEL_10;
    }
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
           a1->QueryInterface,
           a1,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           &v8) >= 0 )
    {
      v3 = EnumShellItemsFromHIDADataObject((CIDLDataObj *)v8, a2);
      if ( v3 < 0 )
        v3 = EnumShellItemsFromHDROPDataObject(v8, a2);
      v4 = v8;
      goto LABEL_10;
    }
    v3 = SHGetIDListFromObject(a1, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, (IShellItemArray **)&v9);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v9 + 36))(
               *(_DWORD *)(*(_DWORD *)v9 + 36),
               v9,
               a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return v3;
}
