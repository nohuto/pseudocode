/*
 * XREFs of _SHGetDataFromIDListW@20 @ 0x699650D0
 * Callers:
 *     _SHGetDataFromIDListA@20 @ 0x69A74D50 (_SHGetDataFromIDListA@20.c)
 *     ?get_ModifyDate@CFolderItem@@UAGJPAN@Z @ 0x69CC86E0 (-get_ModifyDate@CFolderItem@@UAGJPAN@Z.c)
 *     ?get_Size@CFolderItem@@UAGJPAJ@Z @ 0x69CC8940 (-get_Size@CFolderItem@@UAGJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _NetResourceWVariantToBuffer@12 @ 0x69A747ED (_NetResourceWVariantToBuffer@12.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  const PROPERTYKEY *v5; // esi
  HRESULT v6; // edi
  HRESULT v8; // eax
  size_t v9; // [esp-4h] [ebp-50h]
  void *v10; // [esp+18h] [ebp-34h] BYREF
  _BYTE v11[20]; // [esp+1Ch] [ebp-30h] BYREF
  VARIANT varIn; // [esp+30h] [ebp-1Ch] BYREF

  v10 = psf;
  if ( pv && psf && pidl )
  {
    LODWORD(v9) = cb;
    memset(pv, 0, v9);
    switch ( nFormat )
    {
      case 1:
        if ( (unsigned int)cb >= 0x250 )
        {
          v5 = &PKEY_FindData;
          break;
        }
        return -2147352557;
      case 2:
        if ( (unsigned int)cb < 0x20 )
          return -2147352557;
        v5 = (const PROPERTYKEY *)PKEY_NetworkResource;
        break;
      case 3:
        v5 = &PKEY_DescriptionID;
        break;
      default:
        return -2147024809;
    }
    qmemcpy(v11, v5, sizeof(v11));
    v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v10)(
           **(_DWORD **)v10,
           v10,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v10);
    if ( v6 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v6 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _BYTE *, VARIANT *))(*(_DWORD *)v10 + 68))(
             *(_DWORD *)(*(_DWORD *)v10 + 68),
             v10,
             pidl,
             v11,
             &varIn);
      if ( v6 >= 0 )
      {
        if ( nFormat == 2 )
          v8 = NetResourceWVariantToBuffer(&varIn, pv, cb);
        else
          v8 = VariantToBuffer(&varIn, pv, cb);
        v6 = v8;
        VariantClear(&varIn);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    return v6;
  }
  return -2147024809;
}
