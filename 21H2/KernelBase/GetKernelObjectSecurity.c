/*
 * XREFs of GetKernelObjectSecurity @ 0x18002EC80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetKernelObjectSecurity(
        HANDLE Handle,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  int SecurityObject; // eax

  SecurityObject = NtQuerySecurityObject(Handle, RequestedInformation, pSecurityDescriptor, nLength, lpnLengthNeeded);
  if ( SecurityObject >= 0 )
    return 1;
  BaseSetLastNTError(SecurityObject);
  return 0;
}
