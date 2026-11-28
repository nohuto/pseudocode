/*
 * XREFs of ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018AFFC
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018A47C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AF6C (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18005F300 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180063308 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180063308.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015C364 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // rdx
  const WCHAR *v5; // rcx
  const char *v6; // r9
  char v7; // bl
  LPCWSTR lpFileName[3]; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-21h]
  LPCWSTR lpExistingFileName[4]; // [rsp+40h] [rbp-19h] BYREF
  char *v12[4]; // [rsp+60h] [rbp+7h] BYREF
  char *v13[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring(v13, (__m128i *)&off_1802E78A0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v13, 1);
  std::wstring::wstring(v12, (__m128i *)&off_1802DF838);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v12, 1);
  std::operator+<wchar_t>(lpExistingFileName, v13, L"\\");
  std::wstring::append((char **)lpExistingFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append((char **)lpExistingFileName, L".json");
  std::operator+<wchar_t>(lpFileName, v12, L"\\");
  std::wstring::append((char **)lpFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append((char **)lpFileName, L".json");
  v3 = (const WCHAR *)lpFileName;
  if ( v10 >= 8 )
    v3 = lpFileName[0];
  if ( GetFileAttributesW(v3) == -1 )
  {
    v4 = (const WCHAR *)lpFileName;
    if ( v10 >= 8 )
      v4 = lpFileName[0];
    v5 = (const WCHAR *)lpExistingFileName;
    if ( lpExistingFileName[3] >= (LPCWSTR)8 )
      v5 = lpExistingFileName[0];
    v7 = 0;
    if ( CopyFileW(v5, v4, 1) )
      v7 = 1;
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v6);
  }
  else
  {
    v7 = 0;
  }
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate(v13);
  return v7;
}
