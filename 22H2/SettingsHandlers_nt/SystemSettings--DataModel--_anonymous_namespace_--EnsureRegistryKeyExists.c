/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x18006F074
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18006F2F0 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006F370 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18003423C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180044CD0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x180064674 (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x18006EF8C (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  LSTATUS v2; // eax
  const char *v3; // r9
  char **CurrentUserSid; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  const WCHAR *v8; // rcx
  const char *v9; // r9
  unsigned __int32 v10; // eax
  void *v11; // rdx
  wil::details::in1diag3 *v12; // rcx
  DWORD dwDisposition; // [rsp+50h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-88h] BYREF
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+88h] [rbp-70h] BYREF
  __int128 v19; // [rsp+98h] [rbp-60h]
  __int128 Src; // [rsp+A8h] [rbp-50h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-40h]
  char *v22[4]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  phkResult = 0LL;
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, &phkResult);
  try
  {
    if ( v2 )
    {
      CurrentUserSid = SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v22);
      v6 = std::wstring::insert(
             CurrentUserSid,
             v5,
             (char *)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600-2575725"
                      "278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;",
             0xA0uLL);
      v21 = 0LL;
      Src = *(_OWORD *)v6;
      v21 = *((_OWORD *)v6 + 1);
      v6[2] = 0LL;
      v6[3] = 7LL;
      *(_WORD *)v6 = 0;
      v7 = std::wstring::append(&Src, L")");
      v19 = 0LL;
      *(_OWORD *)StringSecurityDescriptor = *(_OWORD *)v7;
      v19 = *((_OWORD *)v7 + 1);
      v7[2] = 0LL;
      v7[3] = 7LL;
      *(_WORD *)v7 = 0;
      std::wstring::~wstring((char **)&Src);
      std::wstring::~wstring(v22);
      SecurityDescriptor = 0LL;
      v8 = (const WCHAR *)StringSecurityDescriptor;
      if ( *((_QWORD *)&v19 + 1) >= 8uLL )
        v8 = StringSecurityDescriptor[0];
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v8, 1u, &SecurityDescriptor, 0LL) )
      {
        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        dwDisposition = 0;
        hKey = 0LL;
        v10 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                lpSubKey,
                0,
                0LL,
                0,
                0x20006u,
                &SecurityAttributes,
                &hKey,
                &dwDisposition);
        v12 = retaddr;
        if ( !v10 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          if ( SecurityDescriptor )
            wil::details::DestroyPrivateObjectSecurity((wil::details *)SecurityDescriptor, v11);
          std::wstring::~wstring((char **)StringSecurityDescriptor);
          goto LABEL_12;
        }
      }
      else
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x5E4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v9);
      }
      wil::details::in1diag3::_Throw_Win32(
        v12,
        (void *)0x5ED,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v10);
      __debugbreak();
      JUMPOUT(0x18006F2E1LL);
    }
LABEL_12:
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5F0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v3);
  }
}
