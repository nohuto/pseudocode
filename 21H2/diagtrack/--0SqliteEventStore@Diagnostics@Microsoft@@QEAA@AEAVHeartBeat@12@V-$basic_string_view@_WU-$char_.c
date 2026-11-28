/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1800A4C44
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180171430 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x180246BD0 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_180246BD0.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4DBC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18011D5D4 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18012A218 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801397E0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        __int64 *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r14
  __int64 *v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  _BYTE *v16; // r9
  _BYTE *v17; // rdx
  _BYTE *v18; // rcx
  _BYTE *v19; // r8
  __int64 v20; // rax
  wil *v21; // rcx
  int v23; // edx
  Microsoft::Diagnostics::SqliteEventStore *v24; // rbx
  int v25; // eax
  char v26; // [rsp+20h] [rbp-4B8h]
  char v27; // [rsp+28h] [rbp-4B0h]
  _BYTE v28[64]; // [rsp+0h] [rbp-4D8h] BYREF
  __m128i v29; // [rsp+40h] [rbp-498h] BYREF
  int v30; // [rsp+50h] [rbp-488h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v31; // [rsp+58h] [rbp-480h]
  __int64 v32; // [rsp+60h] [rbp-478h] BYREF
  __int64 *v33; // [rsp+68h] [rbp-470h]
  _BYTE v34[1016]; // [rsp+70h] [rbp-468h] BYREF
  _OWORD v35[3]; // [rsp+468h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v12 = (Microsoft::Diagnostics::SqliteEventStore *)a1;
  v31 = (Microsoft::Diagnostics::SqliteEventStore *)a1;
  v13 = a9;
  v33 = a9;
  *a1 = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 1));
  *((_QWORD *)v12 + 11) = a2;
  *((_QWORD *)v12 + 12) = 0LL;
  *((_QWORD *)v12 + 13) = 0LL;
  std::wstring::wstring((_QWORD *)v12 + 14, a3);
  *((_DWORD *)v12 + 36) = a4;
  *((_DWORD *)v12 + 37) = a5;
  *((_DWORD *)v12 + 38) = a6;
  *((_DWORD *)v12 + 39) = a7;
  v14 = (_QWORD *)((char *)v12 + 160);
  *((_QWORD *)v12 + 20) = 0LL;
  *((_QWORD *)v12 + 21) = 0LL;
  *((_QWORD *)v12 + 22) = 0LL;
  v15 = a8[1];
  if ( *a8 != v15 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw((char *)v12 + 160, v15 - *a8);
    v16 = (_BYTE *)*v14;
    v17 = (_BYTE *)*a8;
    v18 = (_BYTE *)*v14;
    v19 = (_BYTE *)(a8[1] - *a8);
    if ( *a8 > a8[1] )
      v19 = 0LL;
    if ( v19 )
    {
      do
        *v18++ = *v17++;
      while ( (_BYTE *)(v18 - v16) != v19 );
    }
    *((_QWORD *)v12 + 21) = v18;
  }
  try
  {
    v20 = *a9;
    *a9 = 0LL;
    *((_QWORD *)v12 + 23) = v20;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12, 0);
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v21);
    v30 = v23;
    if ( (int)(v23 + 0x80000000) < 0 || v23 == -2017123582 )
    {
      v24 = v31;
    }
    else
    {
      v29.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v29.m128i_i64[1] = 38LL;
      v27 = 0;
      v26 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v28 + 112,
        (unsigned int)v28 + 64,
        0x1000000,
        0,
        v26,
        v27,
        0);
      v29.m128i_i64[0] = (__int64)L"Path";
      v29.m128i_i64[1] = 4LL;
      v24 = v31;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)v28 + 112,
        v35,
        &v29,
        (_QWORD *)v31 + 14);
      v29.m128i_i64[0] = (__int64)L"ErrorCode";
      v29.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v34, v35, &v29, &v30);
      v29 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v32, &v29);
      v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          64LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
      v23 = v30;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v24, v23, 0);
    v12 = v31;
    v13 = v33;
  }
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v13);
  return v12;
}
