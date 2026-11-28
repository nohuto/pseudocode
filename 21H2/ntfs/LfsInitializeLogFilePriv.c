/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C019A364
 * Callers:
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C0145B6C (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C02863B4 (LfsClearLogFile.c)
 */

__int64 __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 result; // rax

  LfsWriteLfsRestart(a1, 0);
  result = LfsWriteLfsRestart(a1, a2);
  if ( a4 )
    return LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
  return result;
}
