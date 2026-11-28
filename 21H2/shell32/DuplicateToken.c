/*
 * XREFs of DuplicateToken @ 0x180116D87
 * Callers:
 *     sub_180583BBC @ 0x180583BBC (sub_180583BBC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return __imp_DuplicateToken(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
