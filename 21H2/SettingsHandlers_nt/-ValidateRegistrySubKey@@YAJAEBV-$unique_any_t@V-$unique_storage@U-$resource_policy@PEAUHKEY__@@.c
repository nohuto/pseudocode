/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18021B0D8
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18021B48C (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180035524 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035524.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, _WORD *a3, int a4)
{
  __int64 v6; // r8
  _QWORD *v7; // rax
  DWORD LastError; // ebx
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  DWORD i; // ebx
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  unsigned __int32 Value; // eax
  unsigned int v17; // ebx
  const WCHAR *v18; // rdx
  unsigned __int32 v19; // eax
  unsigned int v20; // ebx
  HKEY hKey; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2C0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-2B8h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-2A0h]
  __int128 v25; // [rsp+70h] [rbp-298h] BYREF
  __int128 v26; // [rsp+80h] [rbp-288h]
  char *Src[2]; // [rsp+90h] [rbp-278h] BYREF
  __m128i v28; // [rsp+A0h] [rbp-268h]
  char *v29[2]; // [rsp+B0h] [rbp-258h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-248h]
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  hKey = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29[0]) = 0;
  std::wstring::assign(v29, a3, (__int64)a3);
  v28 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks", v6);
  v7 = std::wstring::append(Src, L"\\");
  v26 = 0LL;
  v25 = *(_OWORD *)v7;
  v26 = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = 7LL;
  *(_WORD *)v7 = 0;
  std::operator+<unsigned short>((__int64)lpSubKey, (char *)&v25, v29);
  std::wstring::~wstring((char **)&v25);
  std::wstring::~wstring(Src);
  std::wstring::~wstring(v29);
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(hKey);
    SetLastError(LastError);
  }
  hKey = 0LL;
  v9 = (const WCHAR *)lpSubKey;
  if ( v24 >= 8 )
    v9 = lpSubKey[0];
  v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, &hKey);
  if ( v10 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x82,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v10);
    std::wstring::~wstring((char **)lpSubKey);
    if ( hKey )
      RegCloseKey(hKey);
    return v11;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      cchValueName = 260;
      v14 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( v14 == 259 )
      {
        std::wstring::~wstring((char **)lpSubKey);
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      if ( v14 )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x8F,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v14);
        std::wstring::~wstring((char **)lpSubKey);
        if ( hKey )
          RegCloseKey(hKey);
        return v15;
      }
      Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
      if ( Value != 2 && Value )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x94,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)Value);
        std::wstring::~wstring((char **)lpSubKey);
        if ( hKey )
          RegCloseKey(hKey);
        return v17;
      }
      if ( a4 == 2 || Value == 2 )
      {
        v18 = (const WCHAR *)lpSubKey;
        if ( v24 >= 8 )
          v18 = lpSubKey[0];
        v19 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v18, ValueName);
        if ( v19 )
          break;
      }
    }
    v20 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x98,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v19);
    std::wstring::~wstring((char **)lpSubKey);
    if ( hKey )
      RegCloseKey(hKey);
    return v20;
  }
}
