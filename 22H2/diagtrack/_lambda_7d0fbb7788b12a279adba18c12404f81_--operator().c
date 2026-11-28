/*
 * XREFs of _lambda_7d0fbb7788b12a279adba18c12404f81_::operator() @ 0x18027647C
 * Callers:
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180276CA0 (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180040DAC (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall lambda_7d0fbb7788b12a279adba18c12404f81_::operator()(__int64 a1, __int64 *a2, __int128 *a3)
{
  _QWORD *v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+48h] [rbp+10h]

  v5 = *(_QWORD **)(*(_QWORD *)a1 + 8LL);
  v8 = operator new(0x10uLL);
  v7 = *a3;
  *a2 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v8, v5, (__int64)&v7);
  return a2;
}
