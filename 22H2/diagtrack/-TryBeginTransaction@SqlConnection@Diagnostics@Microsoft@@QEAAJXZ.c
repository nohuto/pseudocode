/*
 * XREFs of ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D77C
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004C220 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?OnBeginScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801F5DF0 (-OnBeginScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1802748F0 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     ??R_lambda_a2fd59e26264b8dfddfcc04b1a2eda76_@@QEBA@XZ @ 0x18012E260 (--R_lambda_a2fd59e26264b8dfddfcc04b1a2eda76_@@QEBA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  result = sqlite3_get_autocommit(*(_QWORD *)this);
  if ( (_DWORD)result )
  {
    v3 = *(_QWORD *)this;
    v8 = 0LL;
    v6 = &v8;
    v4 = sqlite3_exec(v3, "BEGIN TRANSACTION", 0LL, 0LL, &v8);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x87AF0000;
    v7 = 0;
    _lambda_a2fd59e26264b8dfddfcc04b1a2eda76_::operator()(&v6);
    return v5;
  }
  return result;
}
