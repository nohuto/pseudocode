/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180278578
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18027663C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x1802BD96F (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180051A70 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D1960 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18013D410 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x1802022BC (--$emplace_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x180234650 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x1802346D8 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180278784 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // eax
  int v15; // edi
  __int64 *v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rbx
  __int64 v20[3]; // [rsp+30h] [rbp-50h] BYREF
  char v21; // [rsp+48h] [rbp-38h]
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 *v24[3]; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+A0h] [rbp+20h] BYREF
  int v26; // [rsp+B0h] [rbp+30h] BYREF
  int v27; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(
    *(_QWORD *)(a1 + 120),
    (Microsoft::Diagnostics::SqliteBoundStatement *)v24);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v24, (__int64)v20);
  while ( 1 )
  {
    v6 = (char *)v22;
    if ( !v21 || (unsigned __int64)((__int64)(*((_QWORD *)&v22 + 1) - v22) >> 2) >= 0x32 )
      break;
    LOBYTE(v7) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v20, v4, v5);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v25, v7);
    LOBYTE(v10) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v20, v8, v9);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v26, v10);
    v13 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v20, v11, v12);
    if ( (_BYTE)v25 == 2 )
      v14 = 3;
    else
      v14 = (_BYTE)v25 == 1 ? 2 : (_BYTE)v26 == 1;
    if ( v14 > a2 )
      break;
    v27 = v13;
    std::vector<long>::emplace_back<long const &>((__int64)&v22, &v27);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v24, (__int64)v20);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
  if ( v6 != *((char **)&v22 + 1) )
  {
    v15 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v22);
    if ( v15 )
    {
      v26 = 0;
      v25 = 0;
      v16 = &qword_180392F68;
      if ( (unsigned __int64)qword_180392F80 >= 0x10 )
        v16 = (__int64 *)qword_180392F68;
      v20[0] = (__int64)v16;
      v20[1] = qword_180392F78;
      v17 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v26, &v25);
      Microsoft::Diagnostics::VerifySqlCall(v17, v20);
      v18 = *(_QWORD *)(a1 + 32);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v20,
        (struct _Mtx_internal_imp_t *)(v18 + 56));
      *(_DWORD *)(v18 + 284) += v15;
      ++*(_DWORD *)(v18 + 280);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v24);
      if ( (_QWORD)v22 )
        std::_Deallocate<16,0>((char *)v22, (const struct std::nothrow_t *)((v23 - v22) & 0xFFFFFFFFFFFFFFFCuLL));
      return 1;
    }
    v6 = (char *)v22;
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v24);
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)((v23 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL));
  return 0;
}
