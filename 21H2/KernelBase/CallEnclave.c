/*
 * XREFs of CallEnclave @ 0x180123730
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CallEnclave(LPENCLAVE_ROUTINE lpRoutine, LPVOID lpParameter, BOOL fWaitForThread, LPVOID *lpReturnValue)
{
  int v5; // eax
  PVOID RoutineParamReturn; // [rsp+38h] [rbp+10h] BYREF

  RoutineParamReturn = lpParameter;
  v5 = LdrCallEnclave(lpRoutine, !fWaitForThread, &RoutineParamReturn);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  if ( v5 == 258 )
  {
    RtlSetLastWin32Error(0x102u);
    return 0;
  }
  *lpReturnValue = RoutineParamReturn;
  return 1;
}
