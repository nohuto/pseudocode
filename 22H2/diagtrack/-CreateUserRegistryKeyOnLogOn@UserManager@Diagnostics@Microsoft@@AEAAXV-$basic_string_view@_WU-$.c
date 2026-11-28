/*
 * XREFs of ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FF72C
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FE9EC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EE80 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180063110 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(__int64 a1, __m128i *a2)
{
  char **v3; // rax
  int v4; // eax
  HKEY hKey; // [rsp+38h] [rbp-41h] BYREF
  __m128i v6; // [rsp+40h] [rbp-39h] BYREF
  __m128i v7; // [rsp+50h] [rbp-29h] BYREF
  char *Src[2]; // [rsp+60h] [rbp-19h] BYREF
  __m128i si128; // [rsp+70h] [rbp-9h]
  char *v10[4]; // [rsp+80h] [rbp+7h] BYREF
  char *v11[4]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  hKey = 0LL;
  v7 = *(__m128i *)&off_1802DC520;
  std::wstring::wstring(v11, L"\\");
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, &v6);
  std::wstring::append(Src, v11);
  Microsoft::Diagnostics::operator+(v10, (__int64)Src, &v7);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v11);
  v3 = v10;
  if ( v10[3] >= (char *)8 )
    v3 = (char **)v10[0];
  v6.m128i_i64[0] = (__int64)v3;
  v6.m128i_i64[1] = (__int64)v10[2];
  v7 = v6;
  v4 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_USERS, &v7, &hKey, 0LL, 0xF003Fu, 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      204LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy_deallocate(v10);
  if ( hKey )
    RegCloseKey(hKey);
}
