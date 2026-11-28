/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180264FDC
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180264B48 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000DC9C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005194C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180052CA8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052D60 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0670 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x18025CDDC (--$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 result; // rax
  int *v8; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  const wchar_t *v11; // rax
  _DWORD *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const char *v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  const wchar_t *v22; // rdx
  __int64 v23; // [rsp+40h] [rbp-88h] BYREF
  __int16 v24; // [rsp+48h] [rbp-80h]
  const wchar_t *v25; // [rsp+50h] [rbp-78h] BYREF
  __int64 v26; // [rsp+58h] [rbp-70h] BYREF
  __int16 v27; // [rsp+60h] [rbp-68h]
  __int64 *v28[10]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v30; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+D8h] [rbp+10h]
  __int64 *v32; // [rsp+E0h] [rbp+18h]
  __int64 *v33; // [rsp+E8h] [rbp+20h]

  v33 = (__int64 *)a4;
  v32 = (__int64 *)a3;
  v31 = a2;
  v6 = a2;
  if ( *(_BYTE *)(a1 + 1940) )
  {
    v8 = *(int **)(a1 + 2000);
    v9 = *(_QWORD *)a4;
    v30 = *(_QWORD *)a4;
    v10 = *(_QWORD *)a3;
    v23 = *(_QWORD *)a3;
    v11 = (const wchar_t *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v11 = *(const wchar_t **)a2;
    v25 = v11;
    v12 = (_DWORD *)(a2 + 32);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v8);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<char const *,char const *,char const *>(
      (__int64 *)v8,
      v13,
      (__int64 *)&v25,
      &v23,
      &v30);
    try
    {
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v28,
        *(struct sqlite3_stmt **)v8,
        v8[2]);
      try
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v28, (__int64)&v26);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v26);
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
        {
          v23 = v9;
          v24 = *(_WORD *)(a4 + 8);
          v26 = v10;
          v27 = *(_WORD *)(a3 + 8);
          if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
            v6 = *(_QWORD *)v6;
          v25 = (const wchar_t *)v6;
          LODWORD(v30) = *v12;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
            v14,
            byte_1803409D6,
            v15,
            v16,
            (__int64)&v30,
            &v25,
            &v26,
            &v23);
        }
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
        result = 0LL;
      }
      catch ( ... )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
        {
          v20 = v33[1];
          v26 = *v33;
          v27 = v20;
          v21 = v32[1];
          v23 = *v32;
          v24 = v21;
          v22 = (const wchar_t *)v31;
          if ( *(_QWORD *)(v31 + 24) >= 0x10uLL )
            v22 = *(const wchar_t **)v31;
          v25 = v22;
          LODWORD(v30) = *(_DWORD *)(v31 + 32);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
            v31,
            byte_180340A41,
            v18,
            v19,
            (__int64)&v30,
            &v25,
            &v23,
            &v26);
        }
        LODWORD(v30) = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x7A9,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                         (const char *)0x10DA);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
        result = (unsigned int)v30;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x7B5,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x797,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
