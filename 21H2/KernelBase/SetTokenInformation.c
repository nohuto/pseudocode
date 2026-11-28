/*
 * XREFs of SetTokenInformation @ 0x18007F1C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength)
{
  int v4; // eax

  v4 = NtSetInformationToken(TokenHandle, TokenInformationClass, TokenInformation, TokenInformationLength);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
