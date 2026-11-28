/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180076200
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180267E0C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180076594 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180083730 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A2068 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800A20AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D28B8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x1800EF9A0 (wil--scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180144DB0 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::release @ 0x1801F0B80 (wil--details--lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___--release.c)
 *     wil::details::lambda_call__lambda_19cd522138f36342dbbfad6047694651___::_lambda_call__lambda_19cd522138f36342dbbfad6047694651___ @ 0x180264748 (wil--details--lambda_call__lambda_19cd522138f36342dbbfad6047694651___--_lambda_call__lambda_19cd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int *v12; // rbx
  unsigned int *v13; // r15
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-4B8h]
  int v20; // [rsp+20h] [rbp-4B8h]
  char v21; // [rsp+28h] [rbp-4B0h]
  __int128 v22; // [rsp+40h] [rbp-498h] BYREF
  char *v23; // [rsp+50h] [rbp-488h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v24; // [rsp+58h] [rbp-480h] BYREF
  bool v25[8]; // [rsp+60h] [rbp-478h]
  char v26[8]; // [rsp+68h] [rbp-470h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-468h] BYREF
  _BYTE v28[1016]; // [rsp+80h] [rbp-458h] BYREF
  _BYTE v29[56]; // [rsp+478h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
    else
    {
      v6 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1);
      v7 = v6;
      if ( v6 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7C8,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v6,
              v19),
            v7 == -2147018195) )
      {
        v24 = this;
        *(_WORD *)v25 = 256;
        v8 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
        v10 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7D4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
          result = v10;
        }
        else
        {
          v11 = _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(v26, &v24, v9);
          wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___(v27, v11);
          v12 = *a2;
          v13 = a2[1];
          while ( v12 != v13 )
          {
            v14 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v12, v12[1]);
            LODWORD(v23) = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E0,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v14,
                v19);
              *(_QWORD *)&v22 = L"EventTranscriptManager_FailedToInsertEventTag_0";
              *((_QWORD *)&v22 + 1) = 47LL;
              v21 = 0;
              LOBYTE(v20) = 0;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (unsigned int)v28,
                (unsigned int)&v22,
                0x1000000,
                0,
                v20,
                v21,
                0);
              *(_QWORD *)&v22 = L"EventNameHash";
              *((_QWORD *)&v22 + 1) = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v12);
              *(_QWORD *)&v22 = L"TagGroupAndRank";
              *((_QWORD *)&v22 + 1) = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v12 + 1);
              *(_QWORD *)&v22 = L"HRESULT";
              *((_QWORD *)&v22 + 1) = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v28, v29, &v22, &v23);
              v22 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v26,
                &v22);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              v17 = (unsigned int)v23;
              if ( (int)v23 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x7EE,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v23);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              wil::details::lambda_call__lambda_19cd522138f36342dbbfad6047694651___::_lambda_call__lambda_19cd522138f36342dbbfad6047694651___(v27);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
              return v17;
            }
            v12 += 2;
          }
          wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::release(v27);
          wil::details::lambda_call__lambda_19cd522138f36342dbbfad6047694651___::_lambda_call__lambda_19cd522138f36342dbbfad6047694651___(v27);
          if ( v25[0] )
          {
            v18 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v24, v25[1]);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x201,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v18,
                v19);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7CB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v7);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7F5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
