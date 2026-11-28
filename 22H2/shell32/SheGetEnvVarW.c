/*
 * XREFs of SheGetEnvVarW @ 0x1801D8214
 * Callers:
 *     SheChangeDirExW @ 0x1801D7A80 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801D7E14 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801D8144 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_180705020, 0x400u) )
    return &word_180705020;
  else
    return 0LL;
}
