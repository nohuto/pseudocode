/*
 * XREFs of ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x1800D02BC
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800D0370 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005194C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800519D0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015B358 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v6; // rax
  int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
  v6 = &qword_180390D20;
  v7 = *((_DWORD *)a4 + 2);
  if ( (unsigned __int64)qword_180390D38 >= 0x10 )
    v6 = (__int64 *)qword_180390D20;
  v8 = *a4;
  v9 = *(_QWORD *)a1;
  v13[0] = (__int64)v6;
  v13[1] = qword_180390D30;
  v10 = sqlite3_bind_blob(v9, 3LL, v8, (unsigned int)(4 * v7), -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v10, v13);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v12);
    __debugbreak();
  }
  return result;
}
