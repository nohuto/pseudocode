/*
 * XREFs of _DuplicateToken@12 @ 0x6997D6E9
 * Callers:
 *     ?_LUAIsTokenAdmin@@YGHPAX@Z @ 0x69CF32A4 (-_LUAIsTokenAdmin@@YGHPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return __imp__DuplicateToken@12(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
