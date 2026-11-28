/*
 * XREFs of ?_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z @ 0x69AADFB1
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5 (-_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _IsPathOwnedByCurrentUser@4 @ 0x69A65A8F (_IsPathOwnedByCurrentUser@4.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z @ 0x69AADF6C (-_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z.c)
 */

int __thiscall CFolderCustomize::_GetPropBagForDesktopIni(CFolderCustomize *this, struct IPropertyBag **a2)
{
  const ITEMIDLIST *v3; // esi
  LPCWSTR *v4; // eax
  HRESULT v5; // esi
  int v6; // esi
  int DesktopIni; // edi
  unsigned int v9; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-220h]
  void (__stdcall *v11)(LPVOID); // [esp+Ch] [ebp-218h] BYREF
  struct ICachedPrivateProfile *v12; // [esp+10h] [ebp-214h] BYREF
  struct ICachedPrivateProfile *v13; // [esp+14h] [ebp-210h] BYREF
  WCHAR pObjectName[260]; // [esp+18h] [ebp-20Ch] BYREF

  pObjectName[0] = 0;
  *a2 = 0;
  v3 = (const ITEMIDLIST *)*((_DWORD *)this + 3);
  if ( !v3 )
    return -2147467259;
  v13 = 0;
  v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
  v5 = SHGetPathFromIDListAlloc(v3, v4, 2);
  if ( v5 >= 0 )
    v5 = StringCchCopyW(260, (char *)pObjectName, (unsigned __int16 *)v13, v9, v10);
  v6 = ~v5;
  if ( v13 )
  {
    v12 = v13;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  if ( v6 >= 0 )
    return -2147467259;
  if ( !IsPathOwnedByCurrentUser(pObjectName, (void **)a2, (int)this) )
    return -2147024891;
  DesktopIni = CFolderCustomize::_GetDesktopIni(this, &v13);
  if ( DesktopIni >= 0 )
  {
    DesktopIni = SHCreatePropertyBagOnCachedProfileSection(
                   v13,
                   L"ViewState",
                   2,
                   &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                   a2);
    (*(void (__thiscall **)(_DWORD, struct ICachedPrivateProfile *))(*(_DWORD *)v13 + 8))(
      *(_DWORD *)(*(_DWORD *)v13 + 8),
      v13);
  }
  return DesktopIni;
}
