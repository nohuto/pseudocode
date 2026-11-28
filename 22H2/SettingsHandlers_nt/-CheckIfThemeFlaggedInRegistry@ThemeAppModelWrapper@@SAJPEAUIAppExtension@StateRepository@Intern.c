/*
 * XREFs of ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18021CB1C
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801363B0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180154B64 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021CAC4 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2,
        bool *a3,
        BYTE *a4)
{
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  int ExtensionKey; // eax
  unsigned int v12; // ebx
  const WCHAR *v13; // rdx
  unsigned __int32 v14; // ebx
  unsigned int v15; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v17; // eax
  HSTRING string; // [rsp+50h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-68h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-58h] BYREF
  char v23; // [rsp+78h] [rbp-50h]
  LPCWSTR lpSubKey[2]; // [rsp+80h] [rbp-48h] BYREF
  __m128i si128; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a3 = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 160LL))(
         a1,
         &string);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v8);
    WindowsDeleteString(string);
    return v10;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpSubKey[0]) = 0;
  ExtensionKey = GetExtensionKey(v9, &string, (char **)lpSubKey);
  v12 = ExtensionKey;
  if ( ExtensionKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionKey);
    std::wstring::~wstring((char **)lpSubKey);
    WindowsDeleteString(string);
    return v12;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v23 = 1;
  v13 = (const WCHAR *)lpSubKey;
  if ( si128.m128i_i64[1] >= 8uLL )
    v13 = lpSubKey[0];
  v14 = RegCreateKeyExW(HKEY_CURRENT_USER, v13, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v14 )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1ED,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v14);
    if ( hKey )
      RegCloseKey(hKey);
LABEL_12:
    std::wstring::~wstring((char **)lpSubKey);
    WindowsDeleteString(string);
    return v15;
  }
  cbData = 4;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v17 = RegQueryValueExW(hKey, StringRawBuffer, 0LL, 0LL, a4, &cbData);
  if ( v17 )
  {
    if ( v17 != 2 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1F7,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v17);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
  else
  {
    *a3 = 1;
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::~wstring((char **)lpSubKey);
  WindowsDeleteString(string);
  return 0LL;
}
