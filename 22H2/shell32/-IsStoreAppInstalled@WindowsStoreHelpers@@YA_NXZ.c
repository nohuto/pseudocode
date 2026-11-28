/*
 * XREFs of ?IsStoreAppInstalled@WindowsStoreHelpers@@YA_NXZ @ 0x18012C150
 * Callers:
 *     ?IsStoreAvailable@WindowsStoreHelpers@@YA_NXZ @ 0x18012C34C (-IsStoreAvailable@WindowsStoreHelpers@@YA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FFC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18024615C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall WindowsStoreHelpers::IsStoreAppInstalled(WindowsStoreHelpers *this)
{
  char v1; // di
  char v2; // si
  LSTATUS v3; // ebx
  void *v4; // rcx
  DWORD v5; // r14d
  WCHAR *v6; // rbx
  DWORD i; // edx
  LSTATUS v8; // eax
  __int64 v9; // rdx
  HKEY *p_hKey; // [rsp+68h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+1Fh] BYREF
  char v13; // [rsp+78h] [rbp+27h]
  DWORD cbMaxSubKeyLen; // [rsp+80h] [rbp+2Fh] BYREF
  DWORD cchName; // [rsp+84h] [rbp+33h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+37h] BYREF
  LPWSTR lpName; // [rsp+90h] [rbp+3Fh] BYREF

  v1 = 0;
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v2 = 1;
  v13 = 1;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
         0,
         0x20019u,
         &phkResult);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&p_hKey);
  if ( !v3 )
  {
    cbMaxSubKeyLen = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      ++cbMaxSubKeyLen;
      lpName = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpName,
        0LL);
      if ( _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, cbMaxSubKeyLen, (void **)&lpName) < 0 )
      {
LABEL_13:
        v2 = 0;
LABEL_14:
        v1 = v2;
      }
      else
      {
        v5 = 0;
        v6 = lpName;
        for ( i = 0; ; i = v5 )
        {
          cchName = cbMaxSubKeyLen;
          v8 = RegEnumKeyExW(hKey, i, v6, &cchName, 0LL, 0LL, 0LL, 0LL);
          if ( v8 == 259 )
            break;
          if ( v8 )
            goto LABEL_13;
          v9 = -1LL;
          do
            ++v9;
          while ( v6[v9] );
          if ( !_wcslwr_s(v6, v9 + 1) )
          {
            if ( wcsstr(v6, L"microsoft.windowsstore") )
              goto LABEL_14;
            ++v5;
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpName);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return v1;
}
