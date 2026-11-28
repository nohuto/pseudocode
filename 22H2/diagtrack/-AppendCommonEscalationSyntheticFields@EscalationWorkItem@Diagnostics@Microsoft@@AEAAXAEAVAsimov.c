/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180104B74
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801FCA38 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FEB54 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18002F844 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800358D8 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A638C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A6540 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9974 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800A9D04 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104A20 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180104A5C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  _OWORD *v6; // r12
  unsigned int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h]
  __m128i v18; // [rsp+60h] [rbp-A0h]
  __m128i v19; // [rsp+70h] [rbp-90h]
  __m128i v20[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v21[3]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v22[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v16.m128i_i64[0] = (*((_QWORD *)a3 + 7)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 9),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v17.m128i_i64[0] = (__int64)L"TotalKCy";
  v17.m128i_i64[1] = 8LL;
  v15 = v17;
  v6 = (_OWORD *)((char *)a2 + 1016);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)a2,
    (__int128 *)((char *)a2 + 1016),
    &v15,
    v16.m128i_i8);
  v17.m128i_i64[0] = (__int64)L"Actions";
  v17.m128i_i64[1] = 7LL;
  v15 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v21, (__int64)a2 + 1016, &v15, 1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 11);
  v9 = *((_QWORD *)a3 + 10);
  if ( (v8 - v9) / 112 )
  {
    v10 = 0LL;
    do
    {
      v11 = v9 + 112 * v10;
      if ( *(_QWORD *)(v11 + 104)
        || *((_BYTE *)a3 + 64)
        && v10 == ((__int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 5)
                + ((unsigned __int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 63)
                - 1 )
      {
        v17.m128i_i64[0] = (__int64)word_1802F2BE8;
        v17.m128i_i64[1] = 0LL;
        v16 = (__m128i)(unsigned __int64)word_1802F2BE8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v20, (__int64)v21, &v16, 0);
        std::wstring::wstring((__int64)Src, v11);
        if ( *(_QWORD *)(v11 + 48) )
        {
          v12 = std::operator+<wchar_t>(v22, L":", (void *)(v11 + 32));
          std::wstring::append(Src, v12);
          std::wstring::_Tidy_deallocate((char **)v22);
        }
        v18.m128i_i64[0] = (__int64)L"Type";
        v18.m128i_i64[1] = 4LL;
        v16 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v20, &v16, Src);
        v19.m128i_i64[0] = (__int64)L"DiskBytes";
        v19.m128i_i64[1] = 9LL;
        v16 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)a2,
          (__int128 *)v20[0].m128i_i8,
          &v16,
          (char *)(v11 + 104));
        v16.m128i_i64[0] = *(_QWORD *)(v11 + 96) / 0x3E8uLL;
        v15.m128i_i64[0] = (__int64)L"KCy";
        v15.m128i_i64[1] = 3LL;
        v22[0] = v15;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)a2,
          (__int128 *)v20[0].m128i_i8,
          v22,
          v16.m128i_i8);
        std::wstring::_Tidy_deallocate(Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 11);
      v9 = *((_QWORD *)a3 + 10);
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)((v8 - v9) / 112) );
    v6 = (_OWORD *)((char *)a2 + 1016);
  }
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Name";
  v15.m128i_i64[1] = 8LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v22, Cpu0Name);
  std::wstring::_Tidy_deallocate(Src);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Id";
  v15.m128i_i64[1] = 6LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v22, Cpu0Identifier);
  std::wstring::_Tidy_deallocate(Src);
}
