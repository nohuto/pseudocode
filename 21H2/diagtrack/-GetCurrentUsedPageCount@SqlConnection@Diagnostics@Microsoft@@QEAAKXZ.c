/*
 * XREFs of ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800CF34C
 * Callers:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800CE7E4 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CEA84 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x1800CEDC4 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800D3F14 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18027663C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278384 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027848C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180278784 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180051A70 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 *v1; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rax
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 *v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+38h] [rbp-8h]
  int v11; // [rsp+50h] [rbp+10h] BYREF
  int v12; // [rsp+58h] [rbp+18h] BYREF

  v11 = 0;
  v1 = &qword_180392D20;
  v12 = 0;
  v3 = *(_QWORD *)this;
  v4 = &qword_180392D20;
  if ( (unsigned __int64)qword_180392D38 >= 0x10 )
    v4 = (__int64 *)qword_180392D20;
  v9 = v4;
  v10 = qword_180392D30;
  v5 = sqlite3_exec(
         v3,
         "PRAGMA page_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v5, (__int64 *)&v9);
  if ( (unsigned __int64)qword_180392D38 >= 0x10 )
    v1 = (__int64 *)qword_180392D20;
  v6 = *(_QWORD *)this;
  v9 = v1;
  v10 = qword_180392D30;
  v7 = sqlite3_exec(
         v6,
         "PRAGMA freelist_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v12,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v7, (__int64 *)&v9);
  return (unsigned int)(v11 - v12);
}
