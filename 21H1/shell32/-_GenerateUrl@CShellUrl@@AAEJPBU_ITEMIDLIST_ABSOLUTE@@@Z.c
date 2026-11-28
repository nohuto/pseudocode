/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45A32
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B448D0 (-GetUrlAlloc@CShellUrl@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x69A63320 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-.c)
 *     ?_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45D92 (-_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 */

HRESULT __thiscall CShellUrl::_GenerateUrl(LPWSTR *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  LPWSTR *v3; // eax
  HRESULT v4; // esi
  LPWSTR *v5; // eax
  LPWSTR *v6; // eax
  PCWSTR v7; // ecx
  __int16 v8; // ax
  unsigned int v9; // edi
  PCWSTR v10; // ecx
  __int16 v11; // ax
  int v12; // ecx
  void (__stdcall *v13)(LPVOID); // eax
  unsigned int v15; // [esp+0h] [ebp-2Ch]
  unsigned int v16; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-28h]
  unsigned __int16 **v18; // [esp+4h] [ebp-28h]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  void (__stdcall *v20)(LPVOID); // [esp+14h] [ebp-18h] BYREF
  PCWSTR psz1[4]; // [esp+18h] [ebp-14h] BYREF
  int v22; // [esp+28h] [ebp-4h]

  v20 = 0;
  psz1[0] = 0;
  v22 = 0;
  if ( CShellUrl::_IsFilePidl((CShellUrl *)this, a2) )
  {
    v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(psz1);
    v4 = DisplayNameOfAsString((const ITEMIDLIST *)a2, 0, (struct IShellFolder *)0x8000, v3, v15, v17);
    if ( v4 < 0 )
      goto LABEL_19;
    if ( !StrCmpNW(psz1[0], L"::{", 3) )
    {
      v5 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(psz1);
      v4 = DisplayNameOfAsString((const ITEMIDLIST *)a2, 0, 0, v5, v16, v18);
    }
  }
  else
  {
    v6 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(psz1);
    v4 = DisplayNameOfAsString((const ITEMIDLIST *)a2, 0, (struct IShellFolder *)0xC000, v6, v15, v17);
    if ( v4 < 0 )
      goto LABEL_19;
    v7 = psz1[0];
    do
      v8 = *v7++;
    while ( v8 != (_WORD)v20 );
    v9 = 2084;
    if ( (unsigned int)(v7 - (psz1[0] + 1) + 1) > 0x824 )
    {
      v10 = psz1[0];
      do
        v11 = *v10++;
      while ( v11 != (_WORD)v20 );
      v9 = v10 - (psz1[0] + 1) + 1;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v20,
      (char *)psz1[0],
      v9);
    LOBYTE(v22) = 1;
    v13 = v20;
    if ( v20 )
    {
      SHCleanupUrlForDisplay(v20, v9, v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        (void **)psz1,
        (void **)&v20);
      v13 = v20;
    }
    else
    {
      v4 = -2147024882;
    }
    LOBYTE(v22) = 0;
    if ( v13 )
    {
      v20 = v13;
      v19 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    }
  }
  if ( v4 >= 0 )
    Str_SetPtrW(this + 2, psz1[0]);
LABEL_19:
  if ( !this[2] )
    v4 = -2147024882;
  if ( v4 < 0 )
    Str_SetPtrW(this + 2, 0);
  v22 = -1;
  if ( psz1[0] )
  {
    v19 = (void (__stdcall *)(LPVOID))psz1[0];
    v20 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v19);
  }
  return v4;
}
