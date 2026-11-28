/*
 * XREFs of ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021DD04
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021BFA8 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180154B64 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::CreateThemeAppxMapping(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax
  __int64 v6; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int32 v13; // edi
  const char *v14; // r9
  __int64 v15; // rdx
  const WCHAR *StringRawBuffer; // rax
  const BYTE *v17; // rsi
  const WCHAR *v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rcx
  DWORD v21; // ecx
  DWORD v22; // edi
  unsigned __int32 v23; // eax
  unsigned __int32 v24; // eax
  __int64 v25; // rcx
  HKEY *p_hKey; // [rsp+50h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-20h] BYREF
  char v28; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  HSTRING string; // [rsp+B8h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+48h] BYREF
  BSTR bstrString; // [rsp+C8h] [rbp+50h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v4 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
LABEL_7:
      v5();
      return 2147942487LL;
    }
    return 2147942487LL;
  }
  if ( !*a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x290,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v6 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      v5 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
      goto LABEL_7;
    }
    return 2147942487LL;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 160LL))(a2, &string);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    WindowsDeleteString(string);
    string = 0LL;
    v10 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  v11 = *a1;
  bstrString = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v11 + 24LL))(v11, &bstrString);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v12);
LABEL_16:
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_11;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v28 = 1;
  v13 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &phkResult,
          0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v13 )
  {
    v14 = (const char *)v13;
    v15 = 665LL;
    goto LABEL_20;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v17 = (const BYTE *)StringRawBuffer;
  v18 = bstrString;
  v19 = -1LL;
  v20 = -1LL;
  do
    ++v20;
  while ( bstrString[v20] );
  v21 = 2 * v20;
  do
    ++v19;
  while ( StringRawBuffer[v19] );
  v22 = 2 * v19;
  v23 = RegSetValueExW(hKey, StringRawBuffer, 0, 1u, (const BYTE *)bstrString, v21);
  if ( v23 )
  {
    v14 = (const char *)v23;
    v15 = 673LL;
    goto LABEL_20;
  }
  v24 = RegSetValueExW(hKey, v18, 0, 1u, v17, v22);
  if ( v24 )
  {
    v14 = (const char *)v24;
    v15 = 674LL;
LABEL_20:
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v15,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           v14);
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_16;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( bstrString )
    SysFreeString(bstrString);
  WindowsDeleteString(string);
  string = 0LL;
  v25 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
