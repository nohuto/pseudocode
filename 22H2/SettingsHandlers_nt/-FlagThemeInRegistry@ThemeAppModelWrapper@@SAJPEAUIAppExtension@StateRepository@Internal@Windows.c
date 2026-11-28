/*
 * XREFs of ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18021CE48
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
__int64 __fastcall ThemeAppModelWrapper::FlagThemeInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int ExtensionKey; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // ebx
  unsigned int v11; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v13; // eax
  HSTRING string[2]; // [rsp+50h] [rbp-78h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  HKEY *p_hKey; // [rsp+78h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-48h] BYREF
  char v19; // [rsp+88h] [rbp-40h]
  LPCWSTR lpSubKey[2]; // [rsp+90h] [rbp-38h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_DWORD *)Data = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 160LL))(
         a1,
         string);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x203,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v4);
    WindowsDeleteString(string[0]);
    return v6;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpSubKey[0]) = 0;
  ExtensionKey = GetExtensionKey(v5, string, (char **)lpSubKey);
  v8 = ExtensionKey;
  if ( ExtensionKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionKey);
    std::wstring::~wstring((char **)lpSubKey);
    WindowsDeleteString(string[0]);
    return v8;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v19 = 1;
  v9 = (const WCHAR *)lpSubKey;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = lpSubKey[0];
  v10 = RegCreateKeyExW(HKEY_CURRENT_USER, v9, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v10 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x20A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v10);
    if ( hKey )
      RegCloseKey(hKey);
LABEL_12:
    std::wstring::~wstring((char **)lpSubKey);
    WindowsDeleteString(string[0]);
    return v11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
  v13 = RegSetValueExW(hKey, StringRawBuffer, 0, 4u, Data, 4u);
  if ( v13 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x20C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v13);
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_12;
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::~wstring((char **)lpSubKey);
  WindowsDeleteString(string[0]);
  return 0LL;
}
