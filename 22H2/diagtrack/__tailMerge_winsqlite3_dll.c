/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x18014CAB2
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x18014CAA6 (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x18014CB31 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x18014CB43 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x18014CB55 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x18014CB67 (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x18014CB79 (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18014CB8B (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18014CB9D (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18014CBAF (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x18014CBC1 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x18014CBD3 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x18014CBE5 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x18014CBF7 (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_column_bytes @ 0x18014CC09 (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18014CC1B (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18014CC2D (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_open @ 0x18014CC3F (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x18014CC51 (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x18014CC63 (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x18014CC75 (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x18014CC87 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x18014CC99 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x180152D25 (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x180152D37 (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x180152D49 (__imp_load_sqlite3_bind_text16.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winsqlite3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winsqlite3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
