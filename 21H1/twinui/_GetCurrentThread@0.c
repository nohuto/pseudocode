/*
 * XREFs of _GetCurrentThread@0 @ 0x10127E61
 * Callers:
 *     ?_ImpersonateProcessToken@@YGJPAXPAPAX@Z @ 0x103CF973 (-_ImpersonateProcessToken@@YGJPAXPAPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread()
{
  return __imp__GetCurrentThread@0();
}
