/*
 * XREFs of ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B
 * Callers:
 *     ?ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z @ 0x69957975 (-ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z @ 0x69AAF0F8 (-ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z.c)
 *     ?IsBasicLibrary@@YGHPAUIShellItem@@@Z @ 0x69AAFED8 (-IsBasicLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?IsEnabledTopView@@YGHABU_GUID@@H@Z @ 0x69AAFF98 (-IsEnabledTopView@@YGHABU_GUID@@H@Z.c)
 *     _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2 (_GetRootLibraryFromItemOrSearch@8.c)
 */

HRESULT __userpurge LoadTopView@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        CLSID *pclsid,
        const unsigned __int16 *a4,
        struct TOPVIEWKEY *a5)
{
  HRESULT Str; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-ECh]
  const struct _GUID *v8; // [esp+4h] [ebp-E8h]
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-D4h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-D0h] BYREF
  void *ppv; // [esp+20h] [ebp-CCh] BYREF
  void *v14; // [esp+24h] [ebp-C8h] BYREF
  unsigned int v15[4]; // [esp+28h] [ebp-C4h] BYREF
  unsigned int v16; // [esp+38h] [ebp-B4h] BYREF
  DWORD v17; // [esp+3Ch] [ebp-B0h] BYREF
  WCHAR psz[40]; // [esp+40h] [ebp-ACh] BYREF
  WCHAR value[42]; // [esp+90h] [ebp-5Ch] BYREF

  Str = (*(int (__thiscall **)(_DWORD, int, IUnknown **))(*(_DWORD *)a2 + 24))(
          *(_DWORD *)(*(_DWORD *)a2 + 24),
          a2,
          &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a1, 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, pclsid);
          if ( Str >= 0 )
          {
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))punk->__vftable[1].QueryInterface)(
                   punk->__vftable[1].QueryInterface,
                   punk,
                   0,
                   &BHID_SFObject,
                   &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                   &v14) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 12))(
                     *(_DWORD *)(*(_DWORD *)v14 + 12),
                     v14,
                     v15) >= 0
                && !IsEqualGUID(v7, v8) )
              {
                Str = -2147467259;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, pclsid + 1);
                if ( Str >= 0 )
                {
                  if ( GetRootLibraryFromItemOrSearch(punk, &v14) >= 0 )
                  {
                    IsBasicLibrary(v14);
                    if ( !IsEnabledTopView(v7, (int)v8) )
                      Str = -2147467259;
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
                  }
                  if ( Str >= 0 )
                  {
                    Str = PSPropertyBag_ReadDWORD((IPropertyBag *)ppv, L"TV_TopViewVersion", &v17);
                    if ( Str >= 0 )
                    {
                      Str = SHGetTopViewDescription(pclsid, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v14);
                      if ( Str >= 0 )
                      {
                        Str = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 88))(
                                *(_DWORD *)(*(_DWORD *)v14 + 88),
                                v14,
                                &v16);
                        if ( Str >= 0 && v17 != v16 )
                          ClearViewSettingsForTopView(
                            (int)a1,
                            a2,
                            (struct ITopViewAwareItem *)pclsid,
                            (const unsigned __int16 *)v7,
                            (const struct TOPVIEWKEY *)v8);
                        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(
                          *(_DWORD *)(*(_DWORD *)v14 + 8),
                          v14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return Str;
}
