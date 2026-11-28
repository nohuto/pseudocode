/*
 * XREFs of SetEvent @ 0x180060980
 * Callers:
 *     AppXPostSuccessExtension @ 0x180009120 (AppXPostSuccessExtension.c)
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     AppXReleaseAppXContext @ 0x18007CCC0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
