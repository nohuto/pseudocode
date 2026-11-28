/*
 * XREFs of _SheSetEnvVarW@8 @ 0x69A1B5F3
 * Callers:
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 *     _SheChangeDirW@4 @ 0x69A1B1CA (_SheChangeDirW@4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SheSetEnvVarW(LPCWSTR lpName, const unsigned __int16 *a2)
{
  return !SetEnvironmentVariableW(lpName, wcslen(a2) != 0 ? a2 : 0);
}
