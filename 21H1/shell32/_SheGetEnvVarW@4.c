/*
 * XREFs of _SheGetEnvVarW@4 @ 0x69A1B4F4
 * Callers:
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 *     _SheChangeDirW@4 @ 0x69A1B1CA (_SheChangeDirW@4.c)
 *     _SheGetDirW@8 @ 0x69A1B451 (_SheGetDirW@8.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall SheGetEnvVarW(LPCWSTR lpName)
{
  return GetEnvironmentVariableW(lpName, (LPWSTR)&g_EvalLock.DebugInfo, 0x400u) != 0
       ? (unsigned int)&g_EvalLock.DebugInfo
       : 0;
}
