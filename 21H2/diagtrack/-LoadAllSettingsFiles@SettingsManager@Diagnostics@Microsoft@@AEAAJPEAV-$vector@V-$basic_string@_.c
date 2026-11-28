/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18018CF20
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801959AC (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180062F20 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180063308 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180063308.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009FDC4 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180127BA4 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013CDD8 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18018DF2C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1801956C8 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  _QWORD *v5; // rax
  int SettingsFromFile; // eax
  __int128 *v7; // rax
  __int64 (__fastcall ***v8)(); // rdx
  _QWORD *v9; // rax
  int v10; // eax
  char **v11; // rax
  __int64 (__fastcall ***v12)(); // rdx
  __m128i v14; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v15[56]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v16[72]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v17; // [rsp+C0h] [rbp-138h] BYREF
  __int128 v18; // [rsp+D0h] [rbp-128h]
  __m128i v19; // [rsp+E0h] [rbp-118h] BYREF
  __int128 v20; // [rsp+F0h] [rbp-108h]
  char *v21[4]; // [rsp+100h] [rbp-F8h] BYREF
  __int64 (__fastcall **Src)(); // [rsp+120h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+128h] [rbp-D0h]
  __int128 v24; // [rsp+138h] [rbp-C0h]
  __int64 (__fastcall ***p_Src)(); // [rsp+158h] [rbp-A0h]
  __int64 (__fastcall **v26)(); // [rsp+160h] [rbp-98h] BYREF
  __m128i v27; // [rsp+168h] [rbp-90h]
  __int128 v28; // [rsp+178h] [rbp-80h]
  __int64 (__fastcall ***v29)(); // [rsp+198h] [rbp-60h]
  char *v30[4]; // [rsp+1A0h] [rbp-58h] BYREF
  char *v31[4]; // [rsp+1C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]
  __int64 v33; // [rsp+208h] [rbp+10h] BYREF

  v33 = a2;
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
  v14 = *(__m128i *)&off_1802E7790;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v14.m128i_i8) )
  {
    std::wstring::wstring(&v17, (__m128i *)&off_1802DF838);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v17, 1);
    v14 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    v3 = std::operator+<wchar_t>(&v19, &v17, L"\\");
    Microsoft::Diagnostics::operator+(&Src, (__int64)v3, &v14);
    std::wstring::_Tidy_deallocate((char **)&v19);
    v4 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v15, &Src, 0LL, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1404LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v4);
    v14 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_dpswSettingsFilename;
    v5 = std::operator+<wchar_t>(&v26, &v17, L"\\");
    Microsoft::Diagnostics::operator+(v30, (__int64)v5, &v14);
    std::wstring::_Tidy_deallocate((char **)&v26);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v15, v30, 0LL, 1);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1411LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    memset_0(v16, 0, sizeof(v16));
    v19.m128i_i64[0] = (__int64)&Src;
    v19.m128i_i64[1] = (__int64)v30;
    *(_QWORD *)&v20 = a1;
    *((_QWORD *)&v20 + 1) = v15;
    v26 = off_1802E08F8;
    v27 = v19;
    v28 = v20;
    v29 = &v26;
    v7 = &v17;
    if ( *((_QWORD *)&v18 + 1) >= 8uLL )
      v7 = (__int128 *)v17;
    v14.m128i_i64[0] = (__int64)v7;
    v14.m128i_i64[1] = v18;
    v19 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v14.m128i_i8,
      (__int128 *)v19.m128i_i8,
      (__int64)&v26,
      (__int64)v16);
    if ( v29 )
    {
      v8 = &v26;
      LOBYTE(v8) = v29 != &v26;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v29)[4])(v29, v8);
    }
    std::wstring::_Tidy_deallocate(v30);
    std::wstring::_Tidy_deallocate((char **)&Src);
    std::wstring::_Tidy_deallocate((char **)&v17);
  }
  std::wstring::wstring(v21, (__m128i *)&off_1802E7770);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v21, 1);
  v19 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
  v9 = std::operator+<wchar_t>(&v26, v21, L"\\");
  Microsoft::Diagnostics::operator+(v31, (__int64)v9, &v19);
  std::wstring::_Tidy_deallocate((char **)&v26);
  v10 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v15, v31, 0LL, 1);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1524LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v10);
  memset_0(v16, 0, sizeof(v16));
  *(_QWORD *)&v17 = &v33;
  *((_QWORD *)&v17 + 1) = v31;
  *(_QWORD *)&v18 = a1;
  *((_QWORD *)&v18 + 1) = v15;
  Src = off_1802E08C8;
  v23 = v17;
  v24 = v18;
  p_Src = &Src;
  v11 = v21;
  if ( v21[3] >= (char *)8 )
    v11 = (char **)v21[0];
  v14.m128i_i64[0] = (__int64)v11;
  v14.m128i_i64[1] = (__int64)v21[2];
  v19 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    (__int128 *)v14.m128i_i8,
    (__int128 *)v19.m128i_i8,
    (__int64)&Src,
    (__int64)v16);
  if ( p_Src )
  {
    v12 = &Src;
    LOBYTE(v12) = p_Src != &Src;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*p_Src)[4])(p_Src, v12);
  }
  Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(a1, v15);
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::_Tidy_deallocate(v21);
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
  return 0LL;
}
