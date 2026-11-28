/*
 * XREFs of ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180264B48
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180265FDC (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180083920 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A2258 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800A229C (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A642C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8D0C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D2AA8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x1800EFB90 (wil--scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18016A480 (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::release @ 0x1801EFA80 (wil--details--lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___--release.c)
 *     wil::details::lambda_call__lambda_22d177e482828395334cbc4a134cc619___::_lambda_call__lambda_22d177e482828395334cbc4a134cc619___ @ 0x180262958 (wil--details--lambda_call__lambda_22d177e482828395334cbc4a134cc619___--_lambda_call__lambda_22d1.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180264A68 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180264FDC (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 ***a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  __int64 **v14; // r13
  __int64 *v15; // rbx
  __int64 *v16; // rdi
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // r15
  __int64 v20; // rax
  int v21; // eax
  int v22; // r14d
  int *v23; // rax
  unsigned int v24; // ebx
  __int64 **v25; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __m128i v28; // [rsp+40h] [rbp-4E8h]
  __m128i v29; // [rsp+40h] [rbp-4E8h]
  char *v30; // [rsp+50h] [rbp-4D8h] BYREF
  __m128i v31; // [rsp+60h] [rbp-4C8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v32; // [rsp+70h] [rbp-4B8h] BYREF
  __int16 v33; // [rsp+78h] [rbp-4B0h]
  __int64 v34; // [rsp+80h] [rbp-4A8h] BYREF
  _BYTE v35[24]; // [rsp+88h] [rbp-4A0h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-488h]
  __int128 v37; // [rsp+B0h] [rbp-478h] BYREF
  int v38[254]; // [rsp+C0h] [rbp-468h] BYREF
  _OWORD v39[3]; // [rsp+4B8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions(this);
  v7 = v4;
  if ( v4 >= 0 )
  {
    v9 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, v5, v6);
    v10 = v9;
    if ( v9 >= 0
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            1857LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9),
          v10 == -2147018195) )
    {
      v32 = this;
      v33 = 256;
      v11 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v32);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v34, (__int64)&v32);
        wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___((__int64)v35, v13);
        v14 = *a2;
        v15 = **a2;
        while ( 1 )
        {
          if ( v15 == (__int64 *)v14 )
          {
            wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::release((__int64)v35);
            wil::details::lambda_call__lambda_22d177e482828395334cbc4a134cc619___::_lambda_call__lambda_22d177e482828395334cbc4a134cc619___((__int64)v35);
            Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32);
            return 0LL;
          }
          v16 = v15 + 13;
          v17 = v15[15];
          v18 = v15 + 13;
          if ( (unsigned __int64)v15[16] >= 0x10 )
            v18 = (__int64 *)*v16;
          *(_QWORD *)&v36 = v18;
          *((_QWORD *)&v36 + 1) = v17;
          v37 = v36;
          v19 = v15 + 9;
          v20 = (__int64)(v15 + 9);
          if ( (unsigned __int64)v15[12] >= 0x10 )
            v20 = *v19;
          v28.m128i_i64[0] = v20;
          v28.m128i_i64[1] = v15[11];
          v31 = v28;
          v21 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(this, v15 + 4, &v31, &v37);
          v22 = v21;
          LODWORD(v30) = v21;
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1881LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v21);
          if ( v22 < 0 )
            break;
          v25 = (__int64 **)v15[2];
          if ( *((_BYTE *)v25 + 25) )
          {
            for ( i = (__int64 *)v15[1]; !*((_BYTE *)i + 25) && v15 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v15 = i;
            v15 = i;
          }
          else
          {
            v15 = (__int64 *)v15[2];
            for ( j = *v25; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v15 = j;
          }
        }
        v29.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertTagDescription_0";
        v29.m128i_i64[1] = 53LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v38,
          (__int64)&v31,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v29.m128i_i64[0] = (__int64)L"TagGroupAndRank";
        v29.m128i_i64[1] = 15LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v38, v39, &v31, (char *)v15 + 64);
        v29.m128i_i64[0] = (__int64)L"TagLocale";
        v29.m128i_i64[1] = 9LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v38, (__int64)v39, &v31, v15 + 4);
        v29.m128i_i64[0] = (__int64)L"TagName";
        v29.m128i_i64[1] = 7LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v38, (__int64)v39, &v31, v19);
        v29.m128i_i64[0] = (__int64)L"TagDescription";
        v29.m128i_i64[1] = 14LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::string>((__int64)v38, (__int64)v39, &v31, v16);
        v29.m128i_i64[0] = (__int64)L"HRESULT";
        v29.m128i_i64[1] = 7LL;
        v31 = v29;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v38, v39, &v31, (char *)&v30);
        v31 = 0LL;
        v23 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v34,
                (__int64)&v31);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
          *v23);
        v24 = (unsigned int)v30;
        if ( (int)v30 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x769,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v30);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((char **)v38);
        wil::details::lambda_call__lambda_22d177e482828395334cbc4a134cc619___::_lambda_call__lambda_22d177e482828395334cbc4a134cc619___((__int64)v35);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32);
        return v24;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v32);
        return v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x743,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)v10);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
    return v7;
  }
}
