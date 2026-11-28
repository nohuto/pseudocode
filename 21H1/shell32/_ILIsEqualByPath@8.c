/*
 * XREFs of _ILIsEqualByPath@8 @ 0x69964AF7
 * Callers:
 *     ?FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69964A8D (-FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69AAE620 (-_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __fastcall ILIsEqualByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  int v4; // esi
  LPCWSTR *v5; // eax
  HRESULT v6; // edi
  LPCWSTR *v7; // eax
  HRESULT v8; // edi
  unsigned int v10; // [esp+0h] [ebp-440h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-43Ch]
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-430h] BYREF
  unsigned __int16 *v13; // [esp+14h] [ebp-42Ch] BYREF
  unsigned __int16 *v14; // [esp+18h] [ebp-428h] BYREF
  WCHAR String2[260]; // [esp+1Ch] [ebp-424h] BYREF
  WCHAR String1[268]; // [esp+224h] [ebp-21Ch] BYREF
  int v17; // [esp+43Ch] [ebp-4h]

  v4 = 0;
  String2[0] = 0;
  if ( a1 )
  {
    v14 = 0;
    v17 = -1;
    v5 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
    v6 = SHGetPathFromIDListAlloc(a1, v5, 2);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(260, (char *)String2, v14, v10, v11);
    v17 = 1;
    if ( v14 )
    {
      v13 = v14;
      v12 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
    }
    v17 = -1;
    if ( v6 >= 0 )
    {
      String1[0] = 0;
      if ( a2 )
      {
        v14 = 0;
        v17 = -1;
        v7 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
        v8 = SHGetPathFromIDListAlloc(a2, v7, 2);
        if ( v8 >= 0 )
          v8 = StringCchCopyW(260, (char *)String1, v14, v10, v11);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v14);
        if ( v8 >= 0 )
          return PathComparePaths(String2, String1) == 2;
      }
    }
  }
  return v4;
}
