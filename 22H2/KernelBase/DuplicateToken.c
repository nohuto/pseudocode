/*
 * XREFs of DuplicateToken @ 0x18006B930
 * Callers:
 *     <none>
 * Callees:
 *     DuplicateTokenEx @ 0x18006B960 (DuplicateTokenEx.c)
 */

BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateTokenEx(ExistingTokenHandle, 0xCu, 0LL, ImpersonationLevel, TokenImpersonation, DuplicateTokenHandle);
}
