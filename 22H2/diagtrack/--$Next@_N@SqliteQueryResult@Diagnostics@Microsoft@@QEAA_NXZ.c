/*
 * XREFs of ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1E08
 * Callers:
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1800D0694 (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800D3620 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v3 = *(unsigned int *)(a1 + 16);
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1, v3, a3);
    __debugbreak();
    JUMPOUT(0x1800D1E4BLL);
  }
  *(_DWORD *)(a1 + 16) = v3 + 1;
  v4 = *(_QWORD **)a1;
  if ( v4 )
    v4 = (_QWORD *)*v4;
  return (unsigned int)sqlite3_column_int(v4) != 0;
}
