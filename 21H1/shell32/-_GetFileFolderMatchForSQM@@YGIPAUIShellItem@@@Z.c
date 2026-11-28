/*
 * XREFs of ?_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z @ 0x69CB4837
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2 (-_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall _GetFileFolderMatchForSQM(IUnknown *this)
{
  int v1; // esi
  const ITEMIDLIST *v2; // edi
  LPCWSTR *v3; // eax
  HRESULT v4; // edi
  unsigned int v6; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-234h]
  void (__stdcall *v8)(LPVOID); // [esp+10h] [ebp-228h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-224h] BYREF
  unsigned __int16 *v10; // [esp+18h] [ebp-220h] BYREF
  unsigned __int16 *v11; // [esp+1Ch] [ebp-21Ch] BYREF
  WCHAR pszPath[266]; // [esp+20h] [ebp-218h] BYREF
  int v13; // [esp+234h] [ebp-4h]

  v1 = 9;
  if ( SHGetIDListFromObject(this, &ppidl) >= 0 )
  {
    v2 = ppidl;
    pszPath[0] = 0;
    if ( ppidl )
    {
      v11 = 0;
      v13 = -1;
      v3 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
      v4 = SHGetPathFromIDListAlloc(v2, v3, 2);
      if ( v4 >= 0 )
        v4 = StringCchCopyW(260, (char *)pszPath, v11, v6, v7);
      v13 = 1;
      if ( v11 )
      {
        v10 = v11;
        v8 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v10);
      }
      v13 = -1;
      if ( v4 >= 0 )
        v1 = PathIsNetworkPathW(pszPath) ? 19 : 16;
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
