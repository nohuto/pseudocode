/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180271494
 * Callers:
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA5C (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142EE0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::_lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x180143560 (wil--details--lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___--_lambda_call__lambda_c337.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026366C (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802C2B60 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$21.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180063308 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180063308.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18015A700 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802667C4 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18026B76C (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18026B7F4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(void **this)
{
  unsigned int v2; // esi
  __m128i *TranscriptFilePathExpanded; // rax
  __int64 v4; // rcx
  char **v5; // rax
  int v6; // eax
  void ***TranscriptDirectoryPathExpanded; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  char **v10; // rax
  int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  char **v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  _WORD *v17; // rcx
  const char *v18; // r9
  __int64 result; // rax
  int v20[4]; // [rsp+20h] [rbp-98h] BYREF
  void **v21; // [rsp+30h] [rbp-88h] BYREF
  char *v22[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v23; // [rsp+50h] [rbp-68h]
  unsigned __int64 v24; // [rsp+58h] [rbp-60h]
  __m128i Src[2]; // [rsp+60h] [rbp-58h] BYREF
  char *v26[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v2 = 0;
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              (__int64)this,
                                              Src);
    std::wstring::wstring(v22, TranscriptFilePathExpanded);
    v5 = v22;
    if ( v24 >= 8 )
      v5 = (char **)v22[0];
    *(_QWORD *)v20 = v5;
    *(_QWORD *)&v20[2] = v23;
    v6 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v4, (__m128i *)v20);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2967LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
      v2 = -2147467259;
    }
    TranscriptDirectoryPathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                        (__int64)this,
                                        &v21);
    std::wstring::wstring(v26, (__m128i *)TranscriptDirectoryPathExpanded);
    v8 = std::operator+<wchar_t>(Src, v26, L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v22, (__int64)v8);
    std::wstring::_Tidy_deallocate((char **)Src);
    v10 = v22;
    if ( v24 >= 8 )
      v10 = (char **)v22[0];
    *(_QWORD *)v20 = v10;
    *(_QWORD *)&v20[2] = v23;
    v11 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, (__m128i *)v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2981LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
      v2 = -2147467259;
    }
    v12 = std::operator+<wchar_t>(Src, v26, L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v22, (__int64)v12);
    std::wstring::_Tidy_deallocate((char **)Src);
    v14 = v22;
    if ( v24 >= 8 )
      v14 = (char **)v22[0];
    *(_QWORD *)v20 = v14;
    *(_QWORD *)&v20[2] = v23;
    v15 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v13, (__m128i *)v20);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2988LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v15);
      v2 = -2147467259;
    }
    *(_OWORD *)v20 = *(_OWORD *)&off_1802EDB00;
    Src[0] = *(__m128i *)&off_1802EDB60;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v16, Src, (__m128i *)v20);
    *(_QWORD *)v20 = this + 219;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    std::wstring::assign<std::wstring_view,void>(
      this + 233,
      (__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue);
    v17 = this + 229;
    if ( (unsigned __int64)this[232] >= 8 )
      v17 = this[229];
    this[231] = 0LL;
    *v17 = 0;
    std::_Mutex_base::unlock((std::_Mutex_base *)(this + 219));
    std::wstring::_Tidy_deallocate(v26);
    std::wstring::_Tidy_deallocate(v22);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBBB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v18);
  }
  return result;
}
